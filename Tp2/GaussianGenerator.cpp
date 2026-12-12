#include "headers/GaussianGenerator.h"
#include <cstdlib>
#include <cmath>

GaussianGenerator::GaussianGenerator():
TimeSeriesGenerator(), mean(0), standardDeviation(1)
{
}

GaussianGenerator::GaussianGenerator(double _mean, double _standardDeviation, int _seed):
TimeSeriesGenerator(_seed), mean(_mean), standardDeviation(_standardDeviation)
{
}

GaussianGenerator::~GaussianGenerator()
{
}

vector<double> GaussianGenerator::generateTimeSeries(int size)
{
    const double PI = 3.14;
    vector<double> series;
    for(int i=0; i<size; ++i)
    {
        double uniform1 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double uniform2 = rand() / (RAND_MAX + 1.0);
        double gaussian = sqrt(-2 * log(uniform1)) * cos(2 * PI * uniform2);
        series.push_back(mean + standardDeviation * gaussian);
    }
    return series;
}
