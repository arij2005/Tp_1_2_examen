#include "headers/EuclideanDistance.h"
#include <cmath>
#include <stdexcept>

double euclidean_distance(const vector<double> x, const vector<double> y)
{
    if(x.size() != y.size())
        throw invalid_argument("the two time series must have the same length");

    double sum = 0;
    for(unsigned int i=0; i<x.size(); ++i)
        sum += (x[i] - y[i]) * (x[i] - y[i]);
    return sqrt(sum);
}
