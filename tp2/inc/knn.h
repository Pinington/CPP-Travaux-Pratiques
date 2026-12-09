#ifndef KNN_H
#define KNN_H

#include <vector>
#include <string>

#include "timeSeriesDataset.h"

class KNN {
    private:
    int k;
    std::string mes;

    public:
    KNN(int, std::string);

    double evaluate(const TimeSeriesDataset&, const TimeSeriesDataset&, std::vector<int>& groundTruth) const;
    double distance(const std::vector<double>&, const std::vector<double>&)  const;
};

#endif