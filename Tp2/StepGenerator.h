#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H

#include "timeseriesgenerator.h"

class StepGenerator: public TimeSeriesGenerator
{
public:
    StepGenerator();
    StepGenerator(int);
    virtual ~StepGenerator();

    virtual vector<double> generateTimeSeries(int) override;
};

#endif
