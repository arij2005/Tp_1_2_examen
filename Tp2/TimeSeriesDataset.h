#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>

using namespace std;

class TimeSeriesDataset
{
public:
    TimeSeriesDataset(bool, bool);
    virtual ~TimeSeriesDataset();

    void addTimeSeries(const vector<double>, int);
    void addTimeSeries(const vector<double>);
    vector<double> getTimeSeries(int) const;
    int getLabel(int) const;
    int getNumberOfSamples() const;

private:
    vector<double> normalizeTimeSeries(const vector<double>) const;

    bool znormalize;
    bool isTrain;
    vector<double> data;
    vector<int> labels;
    int maxLength;
    int numberOfSamples;
};

#endif
