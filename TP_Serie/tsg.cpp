#include "headers/tsg.h"
#include <iostream>

TimeSeriesGenerator::TimeSeriesGenerator()
{
    seed = 42;
}

TimeSeriesGenerator::TimeSeriesGenerator(int seedValue)
{
    seed = seedValue;
}

TimeSeriesGenerator::~TimeSeriesGenerator()
{
}

void TimeSeriesGenerator::printTimeSeries(const std::vector<double> serie)
{
    for (int i=0; i < (int) serie.size(); i++) {
        std::cout << serie[i] << std::endl;
    }
}
