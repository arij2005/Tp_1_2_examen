#include "headers/EditDistanceRealSequences.h"
#include <cmath>
#include <algorithm>

double edit_distance_real_sequences(const vector<double> x, const vector<double> y, double epsilon)
{
    int lengthX = x.size();
    int lengthY = y.size();

    vector< vector<double> > D(lengthX + 1, vector<double>(lengthY + 1, 0));
    for(int i=0; i<=lengthX; ++i)
        D[i][0] = i;
    for(int j=0; j<=lengthY; ++j)
        D[0][j] = j;

    for(int i=1; i<=lengthX; ++i)
    {
        for(int j=1; j<=lengthY; ++j)
        {
            int substitution = (fabs(x[i-1] - y[j-1]) <= epsilon) ? 0 : 1;
            D[i][j] = min(D[i-1][j-1] + substitution, min(D[i-1][j] + 1, D[i][j-1] + 1));
        }
    }
    return D[lengthX][lengthY];
}
