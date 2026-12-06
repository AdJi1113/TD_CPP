#ifndef GAU_H
#define GAU_H

#include "tsg.h"
#include <random>

class GaussianGenerator : public TimeSeriesGenerator
{
    private :
        double moy;
        double ecartType;
        std::mt19937 generateur;

    public :
        GaussianGenerator();
        GaussianGenerator(int seedValue, double moyValue, double ecartTypeValue);

        std::vector<double> generateTimeSeries(int taille) override;
};

#endif