#ifndef KNN_H
#define KNN_H

#include <string>
#include <vector>
#include "TimeSeriesDataset.h"

using namespace std;

class KNN
{
public:
    KNN(int, string);
    virtual ~KNN();

    int predict(const TimeSeriesDataset&, const vector<double>) const;
    double evaluate(const TimeSeriesDataset&, const TimeSeriesDataset&, const vector<int>) const;

private:
    double distance(const vector<double>, const vector<double>) const;

    int k;
    string similarity_measure;
};

#endif
