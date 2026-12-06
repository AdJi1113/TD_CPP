#ifndef KNN_H
#define KNN_H

#include "tsdata.h"
#include <string>
#include <vector>

class KNN
{
private :
    int k;
    std::string similarity_measure;

public :
    KNN(int kValue, std::string similarityValue);
    // La serie doit avoir subi la meme normalisation que trainData.
    int predict(const TimeSeriesDataset& trainData, const std::vector<double>& serie) const;
    double evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData,
                    const std::vector<int>& ground_truth) const;
};

#endif
