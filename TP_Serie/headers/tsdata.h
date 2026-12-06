#ifndef TSDATA_H
#define TSDATA_H

#include <vector>

class TimeSeriesDataset
{
private :
    bool znormalize;
    bool isTrain;
    std::vector<std::vector<double>> data;
    std::vector<int> labels;
    int maxLength;
    int numberOfSamples;

public :
    TimeSeriesDataset();
    TimeSeriesDataset(bool znormalizeValue, bool isTrainValue);

    void addTimeSeries(std::vector<double> serie, int label = -1);

    int getNumberOfSamples() const;
    int getMaxLength() const;
    std::vector<std::vector<double>> getData() const;
    std::vector<int> getLabels() const;
    bool getIsTrain() const;
    bool getZnormalize() const;
};

#endif
