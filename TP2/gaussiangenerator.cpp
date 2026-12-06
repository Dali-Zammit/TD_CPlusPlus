#include "gaussiangenerator.h"
#include <cstdlib>
#include <cmath>

GaussianGenerator::GaussianGenerator()
    : TimeSeriesGenerator(), moyenne(0.0), ecartType(1.0) {}

GaussianGenerator::GaussianGenerator(double _moyenne, double _ecartType, int seed)
    : TimeSeriesGenerator(seed), moyenne(_moyenne), ecartType(_ecartType) {}

std::vector<double> GaussianGenerator::generateTimeSeries(int size) {
    std::vector<double> series;
    if (seed != 0) srand(seed);

    for (int i = 0; i < size; i++) {
        double u1 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double u2 = (double)rand() / RAND_MAX;

        double z = sqrt(-2.0 * log(u1)) * cos(2.0 * acos(-1.0) * u2);

        series.push_back(moyenne + z * ecartType);
    }

    return series;    
}