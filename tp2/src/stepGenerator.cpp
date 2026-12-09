#include "stepGenerator.h"
#include <cstdlib>

using namespace std;

StepGenerator::StepGenerator() : TimeSeriesGenerator() {
    srand(seed);
}
StepGenerator::StepGenerator(int _seed) : TimeSeriesGenerator(_seed) {
    srand(seed);
}

vector<double> StepGenerator::generateTimeSeries(int size)
{
    vector<double> res {};
    res.reserve(size);

    if (size <= 0) {
        return res;
    }

    double current = 0.0;
    res.push_back(current);

    for (int i = 1; i < size; i++) {
        int r = rand() % 2;
        if (r == 0)
            current = double(rand() % 101);

        res.push_back(current);
    }

    return res;
}
