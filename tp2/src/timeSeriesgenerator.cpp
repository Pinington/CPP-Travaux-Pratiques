#include "timeSeriesgenerator.h"
#include <iostream>
#include <iomanip>
#include <cstdlib>

using namespace std;

TimeSeriesGenerator::TimeSeriesGenerator() : seed(42) {
    srand(seed);
}

TimeSeriesGenerator::TimeSeriesGenerator(int _seed) : seed(_seed) {
    srand(seed);
}

void TimeSeriesGenerator::printTimeSeries(const vector<double>& vect) {
    auto oldFlags = cout.flags();
    auto oldPrecision = cout.precision();

    cout << fixed << setprecision(2);

    for (auto& d : vect) {
        cout << setw(6) << d << ' ';
    }

    cout.flags(oldFlags);
    cout.precision(oldPrecision);
}