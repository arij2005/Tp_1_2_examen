#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H

#include "timeseriesgenerator.h"

class GaussianGenerator: public TimeSeriesGenerator
{
public:
    GaussianGenerator();
    GaussianGenerator(double, double, int);
    virtual ~GaussianGenerator();

    virtual vector<double> generateTimeSeries(int) override;

private:
    double mean;
    double standardDeviation;
};

#endif
