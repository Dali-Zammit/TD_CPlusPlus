#ifndef STEPGENERATOR
#define STEPGENERATOR
#include "timeseriesgenerator.h"

class StepGenerator : public TimeSeriesGenerator{
    public:
    StepGenerator();
    StepGenerator(int seed);
    std::vector<double> generateTimeSeries(int) override;

};
#endif
