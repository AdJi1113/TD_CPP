#ifndef SIN_H
#define SIN_H

#include "tsg.h"

class SinWaveGenerator : public TimeSeriesGenerator
{
private :
    double A;
    double omega;
    double phi;

public :
    SinWaveGenerator();
    SinWaveGenerator(int seedValue, double AValue, double omegaValue, double phiValue);

    std::vector<double> generateTimeSeries(int taille) override;
};







#endif