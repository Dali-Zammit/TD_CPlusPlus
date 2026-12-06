#ifndef TIMESERIESDATASET
#define TIMESERIESDATASET

#include <vector>

class TimeSeriesDataset {
private:
    bool znormalize;
    bool isTrain;
    std::vector<std::vector<double>> data;
    std::vector<int> labels;
    int maxLength;
    int numberOfSamples;

    // Fonction privée pour la normalisation Z (Question 5)
    std::vector<double> normalizeSeries(const std::vector<double>& series);

public:
    // Constructeur à 2 paramètres utilisé dans main.cpp
    TimeSeriesDataset(bool _znormalize, bool _isTrain);

    // Méthodes pour ajouter une série (avec label pour train, sans label pour test)
    void addTimeSeries(const std::vector<double>& series, int label);
    void addTimeSeries(const std::vector<double>& series);

    // Accesseurs (getters) pour que KNN puisse lire les données
    const std::vector<std::vector<double>>& getData() const;
    const std::vector<int>& getLabels() const;
    int getNumberOfSamples() const;
};

// QUESTION 6, 7 & 8 (Bonus)
double euclidean_distance(const std::vector<double>& x, const std::vector<double>& y);
double dtw(const std::vector<double>& x, const std::vector<double>& y);
double edr(const std::vector<double>& x, const std::vector<double>& y, double epsilon = 0.25);

#endif