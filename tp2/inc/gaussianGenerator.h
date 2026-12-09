#ifndef GAUSSIAN_GENERATOR_H
#define GAUSSIAN_GENERATOR_H

#include "timeSeriesgenerator.h"

#include <vector>

class GaussianGenerator : public TimeSeriesGenerator {
    private:
    double mean;
    double stddev;

    double generateRand();

    public:
    GaussianGenerator();
    GaussianGenerator(int);
    GaussianGenerator(double, double);
    GaussianGenerator(double, double, int);
    virtual ~GaussianGenerator() = default;

    std::vector<double> generateTimeSeries(int) override;
};

#endif
