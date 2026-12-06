#include "sinwavegenerator.h"
#include <cmath>

SinWaveGenerator :: SinWaveGenerator(){}
SinWaveGenerator :: SinWaveGenerator(double _amplitude, double _frequence, double _phase, int seed):
TimeSeriesGenerator(seed), amplitude(_amplitude), frequence(_frequence), phase(_phase)
{}

std::vector<double> SinWaveGenerator::generateTimeSeries(int size) {
    std::vector<double> series;

    for (int x = 0; x < size; x++) {
        double valeur = amplitude * sin(frequence * x + phase);
        series.push_back(valeur);
    }

    return series;
}