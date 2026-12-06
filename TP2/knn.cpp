#include "knn.h"
#include <algorithm>
#include <utility>
#include <map>

KNN::KNN(int _k, const std::string& _similarity_measure)
    : k(_k), similarity_measure(_similarity_measure) {}

int KNN::predict(const TimeSeriesDataset& trainData, const std::vector<double>& testSeries) {
    const auto& trainSeries = trainData.getData();
    const auto& trainLabels = trainData.getLabels();

    // 1. Stocker toutes les paires (distance, label)
    std::vector<std::pair<double, int>> distances;
    for (size_t i = 0; i < trainSeries.size(); i++) {
        double dist = 0.0;
        if (similarity_measure == "euclidean_distance") {
            dist = euclidean_distance(testSeries, trainSeries[i]);
        } else if (similarity_measure == "dtw") {
            dist = dtw(testSeries, trainSeries[i]);
        } else if (similarity_measure == "edr") {
            dist = edr(testSeries, trainSeries[i]);
        }
        distances.push_back({dist, trainLabels[i]});
    }

    // 2. Trier par distance croissante (du plus proche au plus loin)
    std::sort(distances.begin(), distances.end());

    // 3. Compter les votes des k premiers voisins
    std::map<int, int> votes;
    int limit = std::min(k, (int)distances.size());
    for (int i = 0; i < limit; i++) {
        int label = distances[i].second;
        votes[label]++;
    }

    // 4. Trouver la classe qui a reçu le plus de votes
    int bestLabel = -1;
    int maxVotes = -1;
    for (const auto& pair : votes) {
        if (pair.second > maxVotes) {
            maxVotes = pair.second;
            bestLabel = pair.first;
        }
    }

    return bestLabel;
}

double KNN::evaluate(const TimeSeriesDataset& trainData,
                     const TimeSeriesDataset& testData,
                     const std::vector<int>& ground_truth) {
    const auto& testSeries = testData.getData();
    if (testSeries.empty()) return 0.0;

    int correctPredictions = 0;

    for (size_t i = 0; i < testSeries.size(); i++) {
        int ypred = predict(trainData, testSeries[i]);
        if (ypred == ground_truth[i]) {
            correctPredictions++;
        }
    }

    return (double)correctPredictions / testSeries.size();
}