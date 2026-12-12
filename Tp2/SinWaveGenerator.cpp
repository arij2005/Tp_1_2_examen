#include "headers/SinWaveGenerator.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator():
TimeSeriesGenerator(), amplitude(1), frequency(1), phase(0)
{
}

SinWaveGenerator::SinWaveGenerator(double _amplitude, double _frequency, double _phase, int _seed):
TimeSeriesGenerator(_seed), amplitude(_amplitude), frequency(_frequency), phase(_phase)
{
}

SinWaveGenerator::~SinWaveGenerator()
{
}

vector<double> SinWaveGenerator::generateTimeSeries(int size)
{
    vector<double> series;
    for(int x=0; x<size; ++x)
        series.push_back(amplitude * sin(frequency * x + phase));
    return series;
}
