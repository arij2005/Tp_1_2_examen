#include "headers/KNN.h"
#include "headers/EuclideanDistance.h"
#include "headers/DynamicTimeWarping.h"
#include "headers/EditDistanceRealSequences.h"
#include <algorithm>
#include <map>
#include <utility>
#include <stdexcept>

KNN::KNN(int _k, string _similarity_measure):
k(_k), similarity_measure(_similarity_measure)
{
}

KNN::~KNN()
{
}

double KNN::distance(const vector<double> x, const vector<double> y) const
{
    if(similarity_measure == "euclidean_distance")
        return euclidean_distance(x, y);
    if(similarity_measure == "dtw")
        return dynamic_time_warping(x, y);
    if(similarity_measure == "edit_distance_real_sequences")
        return edit_distance_real_sequences(x, y, 0.25);
    throw invalid_argument("unknown similarity measure");
}

int KNN::predict(const TimeSeriesDataset& trainData, const vector<double> series) const
{
    vector< pair<double, int> > neighbors;
    for(int i=0; i<trainData.getNumberOfSamples(); ++i)
        neighbors.push_back(pair<double, int>(distance(series, trainData.getTimeSeries(i)), trainData.getLabel(i)));

    sort(neighbors.begin(), neighbors.end());

    int numberOfNeighbors = min(k, (int)neighbors.size());
    map<int, int> votes;
    for(int i=0; i<numberOfNeighbors; ++i)
        votes[neighbors[i].second]++;

    int predictedLabel = -1;
    int maximumVotes = 0;
    for(int i=0; i<numberOfNeighbors; ++i)
    {
        int label = neighbors[i].second;
        if(votes[label] > maximumVotes)
        {
            maximumVotes = votes[label];
            predictedLabel = label;
        }
    }
    return predictedLabel;
}

double KNN::evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData, const vector<int> ground_truth) const
{
    int correctPredictions = 0;
    for(int i=0; i<testData.getNumberOfSamples(); ++i)
    {
        if(predict(trainData, testData.getTimeSeries(i)) == ground_truth[i])
            ++correctPredictions;
    }
    return (double)correctPredictions / ground_truth.size();
}
