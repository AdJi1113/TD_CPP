#ifndef STP_H
#define STP_H

#include "tsg.h"
#include <random>

class StepGenerator : public TimeSeriesGenerator
{
private :
    std::mt19937 generateur;

public :
    StepGenerator();
    StepGenerator(int seedValue);

    std::vector<double> generateTimeSeries(int taille) override;
};


#endif