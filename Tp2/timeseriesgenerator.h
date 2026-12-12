#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H

#include <vector>

using namespace std;

class TimeSeriesGenerator
{
public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int);
    virtual ~TimeSeriesGenerator();

    virtual vector<double> generateTimeSeries(int) = 0;
    static void printTimeSeries(const vector<double>);

protected:
    int seed;
};

#endif
