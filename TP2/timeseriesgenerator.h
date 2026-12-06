#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H
#include <vector>

class TimeSeriesGenerator {
    protected:
    int seed;

    public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int);
    virtual ~TimeSeriesGenerator() = default;
    virtual std::vector<double> generateTimeSeries(int) = 0;
    void printTimeSeries(const std::vector<double>);

};
#endif
