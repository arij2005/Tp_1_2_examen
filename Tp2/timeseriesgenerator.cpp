#include "headers/timeseriesgenerator.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

TimeSeriesGenerator::TimeSeriesGenerator():
seed(time(0))
{
    srand(seed);
}

TimeSeriesGenerator::TimeSeriesGenerator(int _seed):
seed(_seed)
{
    srand(seed);
}

TimeSeriesGenerator::~TimeSeriesGenerator()
{
}

void TimeSeriesGenerator::printTimeSeries(const vector<double> series)
{
    for(unsigned int i=0; i<series.size(); ++i)
        cout << series[i] << ' ';
    cout << endl;
}
