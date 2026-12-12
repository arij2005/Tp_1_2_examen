#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H

#include "timeseriesgenerator.h"

class SinWaveGenerator: public TimeSeriesGenerator
{
public:
    SinWaveGenerator();
    SinWaveGenerator(double, double, double, int);
    virtual ~SinWaveGenerator();

    virtual vector<double> generateTimeSeries(int) override;

private:
    double amplitude;
    double frequency;
    double phase;
};

#endif
