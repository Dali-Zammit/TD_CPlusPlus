#ifndef GAUSSIANGENERATOR
#define GAUSSIANGENERATOR
#include "timeseriesgenerator.h"
#include <vector>

class GaussianGenerator : public TimeSeriesGenerator{
    private:
    double moyenne;
    double ecartType;

    public:
    GaussianGenerator();
    GaussianGenerator(double _moyenne, double _ecartType, int seed = 0);
    std::vector<double> generateTimeSeries(int) override;
};

#endif