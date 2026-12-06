#include "stepgenerator.h"
#include <cstdlib>

StepGenerator :: StepGenerator(){}
StepGenerator :: StepGenerator(int seed):
TimeSeriesGenerator(seed)
{}

std::vector<double> StepGenerator::generateTimeSeries(int size) {
    std::vector<double> series;
    if (size <= 0) return series;

    if (seed != 0) srand(seed);

    // Le premier instant contient toujours la valeur 0
    series.push_back(0.0);

    for (int i = 1; i < size; i++) {
        if (rand() % 2 == 0) {
            // 50% de chances : valeur entière aléatoire entre 0 et 100
            series.push_back(rand() % 101);
        } else {
            // 50% de chances : on garde la valeur précédente
            series.push_back(series[i - 1]);
        }
    }

    return series;
}

