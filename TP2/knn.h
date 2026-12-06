#ifndef KNN_H
#define KNN_H

#include <string>
#include <vector>
#include "timeseriesdataset.h"

class KNN {
private:
    int k;
    std::string similarity_measure;

    int predict(const TimeSeriesDataset& trainData, const std::vector<double>& testSeries);

public:
    KNN(int _k, const std::string& _similarity_measure);

    double evaluate(const TimeSeriesDataset& trainData,
                    const TimeSeriesDataset& testData,
                    const std::vector<int>& ground_truth);
};

#endif