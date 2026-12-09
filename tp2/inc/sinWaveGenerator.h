#ifndef SIN_WAVE_GENERATOR_H
#define SIN_WAVE_GENERATOR_H

#include "timeSeriesgenerator.h"

class SinWaveGenerator : public TimeSeriesGenerator {
    private:
    double A;
    double w;
    double p;

    public:
    SinWaveGenerator();
    SinWaveGenerator(int);
    SinWaveGenerator(double, double, double);
    SinWaveGenerator(double, double, double, int);
    virtual ~SinWaveGenerator() = default;

    std::vector<double> generateTimeSeries(int) override;
};

#endif