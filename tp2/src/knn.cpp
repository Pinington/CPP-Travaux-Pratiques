#include "knn.h"
#include "distance.h"

#include <iostream>
#include <map>
#include <algorithm>

using namespace std;

KNN::KNN(int _k, string _mes) : k(_k), mes(_mes) {}


double KNN::evaluate(const TimeSeriesDataset& train, const TimeSeriesDataset& test, vector<int>& groundTruth) const {

    double score = 0.0;
    for (int i = 0; i < test.getSize(); i++) {

        vector<pair<double, int>> distances;

        for (int j = 0; j < train.getSize(); j++) {
            double d = distance(test.getSeries(i), train.getSeries(j));
            distances.push_back({d, train.getLabel(j)});
        }

        sort(distances.begin(), distances.end());

        map<int, int> votes;

        for (int j = 0; j < k && j < (int)distances.size(); j++) {
            votes[distances[j].second]++;
        }

        int predictedLabel = -1;
        int maxVotes = 0;

        for (const auto& vote : votes) {
            if (vote.second > maxVotes) {
                maxVotes = vote.second;
                predictedLabel = vote.first;
            }
        }

        if (predictedLabel == groundTruth[i]) {
            score++;
        }
    }
    
    return score / test.getSize();
}

double KNN::distance(const vector<double>& a, const vector<double>& b) const {
    if (mes.compare("dtw")) {
        return dtw_distance(a, b);

    } else if (mes.compare("euclidean_distance")) {
        return euclidean_distance(a, b);

    } else if (mes.compare("edr")) {
        return edr_distance(a, b);

    } else {
        cerr << "Pas de metrique definie sous le nom de: " << mes << endl;
        return -1.0;
    }
}
