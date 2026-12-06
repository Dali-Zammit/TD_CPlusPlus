#include "timeseriesdataset.h"
#include <cmath>
#include <algorithm>
#include <limits>
#include <vector>

TimeSeriesDataset::TimeSeriesDataset(bool _znormalize, bool _isTrain)
    : znormalize(_znormalize), isTrain(_isTrain), maxLength(0), numberOfSamples(0) {}

std::vector<double> TimeSeriesDataset::normalizeSeries(const std::vector<double>& series) {
    if (series.empty()) return series;

    // 1. Calcul de la moyenne (mu)
    double somme = 0.0;
    for (double val : series) {
        somme += val;
    }
    double moyenne = somme / series.size();

    // 2. Calcul de l'écart-type (sigma)
    double sommeCarres = 0.0;
    for (double val : series) {
        sommeCarres += (val - moyenne) * (val - moyenne);
    }
    double ecartType = sqrt(sommeCarres / series.size());

    // 3. Normalisation Z : (x - moyenne) / ecartType
    std::vector<double> normalized;
    for (double val : series) {
        if (ecartType != 0.0) {
            normalized.push_back((val - moyenne) / ecartType);
        } else {
            normalized.push_back(0.0);
        }
    }

    return normalized;
}

void TimeSeriesDataset::addTimeSeries(const std::vector<double>& series, int label) {
    std::vector<double> s = znormalize ? normalizeSeries(series) : series;

    data.push_back(s);
    labels.push_back(label);

    if ((int)s.size() > maxLength) {
        maxLength = s.size();
    }
    numberOfSamples++;
}

void TimeSeriesDataset::addTimeSeries(const std::vector<double>& series) {
    std::vector<double> s = znormalize ? normalizeSeries(series) : series;

    data.push_back(s);

    if ((int)s.size() > maxLength) {
        maxLength = s.size();
    }
    numberOfSamples++;
}

const std::vector<std::vector<double>>& TimeSeriesDataset::getData() const {
    return data;
}

const std::vector<int>& TimeSeriesDataset::getLabels() const {
    return labels;
}

int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}

// QUESTION 6
double euclidean_distance(const std::vector<double>& x, const std::vector<double>& y) {
    double somme = 0.0;
    size_t taille = std::min(x.size(), y.size());

    for (size_t i = 0; i < taille; i++) {
        double diff = x[i] - y[i];
        somme += diff * diff;
    }

    return sqrt(somme);
}

// QUESTION 7
double dtw(const std::vector<double>& x, const std::vector<double>& y) {
    size_t L1 = x.size();
    size_t L2 = y.size();
    double inf = std::numeric_limits<double>::infinity();

    std::vector<std::vector<double>> D(L1 + 1, std::vector<double>(L2 + 1, inf));
    D[0][0] = 0.0;

    for (size_t i = 1; i <= L1; i++) {
        for (size_t j = 1; j <= L2; j++) {
            double diff = x[i - 1] - y[j - 1];
            double d = diff * diff;
            double min_prev = std::min({D[i][j - 1], D[i - 1][j], D[i - 1][j - 1]});
            D[i][j] = d + min_prev;
        }
    }

    return sqrt(D[L1][L2]);
}

// QUESTION 8 (Bonus) : Edit Distance on Real Sequences
double edr(const std::vector<double>& x, const std::vector<double>& y, double epsilon) {
    size_t L1 = x.size();
    size_t L2 = y.size();
    if (L1 == 0 && L2 == 0) return 0.0;

    std::vector<std::vector<int>> D(L1 + 1, std::vector<int>(L2 + 1, 0));

    for (size_t i = 0; i <= L1; i++) D[i][0] = i;
    for (size_t j = 0; j <= L2; j++) D[0][j] = j;

    for (size_t i = 1; i <= L1; i++) {
        for (size_t j = 1; j <= L2; j++) {
            int subcost = (std::abs(x[i - 1] - y[j - 1]) < epsilon) ? 0 : 1;
            D[i][j] = std::min({
                D[i - 1][j] + 1,
                D[i][j - 1] + 1,
                D[i - 1][j - 1] + subcost
            });
        }
    }

    return (double)D[L1][L2] / std::max(L1, L2);
}