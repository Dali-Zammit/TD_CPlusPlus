#ifndef SINWAVEGENERATOR
#define SINWAVEGENERATOR
#include "timeseriesgenerator.h"

class SinWaveGenerator : public TimeSeriesGenerator{
    private:
    double amplitude;
    double frequence;
    double phase;

    public:
    SinWaveGenerator();
    SinWaveGenerator(double _amplitude, double _frequence, double _phase, int seed);
    std::vector<double> generateTimeSeries(int) override;

};
#endif