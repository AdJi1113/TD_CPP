#ifndef TSG_H
#define TSG_H

#include <vector>

class TimeSeriesGenerator
{
protected :
    int seed;

public :
    TimeSeriesGenerator();
    TimeSeriesGenerator(int seedValue);
    virtual ~TimeSeriesGenerator();

    virtual std::vector<double> generateTimeSeries(int taille) = 0;

    static void printTimeSeries(const std::vector<double> serie);
};

#endif
