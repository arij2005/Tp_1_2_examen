#include "headers/DynamicTimeWarping.h"
#include <cmath>
#include <limits>
#include <algorithm>
#include <stdexcept>

double dynamic_time_warping(const vector<double> x, const vector<double> y)
{
    if(x.size() != y.size())
        throw invalid_argument("the two time series must have the same length");

    int L = x.size();
    double infinity = numeric_limits<double>::infinity();

    vector< vector<double> > D(L + 1, vector<double>(L + 1, infinity));
    D[0][0] = 0;

    for(int i=1; i<=L; ++i)
    {
        for(int j=1; j<=L; ++j)
        {
            double d = (x[i-1] - y[j-1]) * (x[i-1] - y[j-1]);
            D[i][j] = d + min(D[i][j-1], min(D[i-1][j], D[i-1][j-1]));
        }
    }
    return sqrt(D[L][L]);
}
