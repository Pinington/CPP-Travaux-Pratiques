#ifndef STEP_GENERATOR_H
#define STEP_GENERATOR_H

#include "timeSeriesgenerator.h"

class StepGenerator : public TimeSeriesGenerator {
    public:
    StepGenerator();
    StepGenerator(int);
    virtual ~StepGenerator() = default;

    virtual std::vector<double> generateTimeSeries(int) override;
};

#endif