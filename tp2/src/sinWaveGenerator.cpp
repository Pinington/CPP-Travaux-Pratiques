#include "sinWaveGenerator.h"
#include <cmath>

using namespace std;

SinWaveGenerator::SinWaveGenerator() : TimeSeriesGenerator(), A(10), w(5), p(0) {
    srand(seed);
}

SinWaveGenerator::SinWaveGenerator(int _seed) : TimeSeriesGenerator(_seed), A(10), w(5), p(0) {
    srand(seed);
}

SinWaveGenerator::SinWaveGenerator(double _amplitude, double _frequency, double _phase, int _seed)
    : TimeSeriesGenerator(seed), A(_amplitude), w(_frequency), p(_phase) {
    srand(seed);
}

vector<double> SinWaveGenerator::generateTimeSeries(int size)
{
    vector<double> res;
    res.reserve(size);

    if (size <= 0) {
        return res;
    }

    for (int i = 0; i < size; i++) {
        double value = A * sin(w * (double) i + p);
        res.push_back(value);
    }

    return res;
}