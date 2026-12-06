#include "headers/sin.h"
#include <cmath>
#include <stdexcept>

using namespace std;

SinWaveGenerator::SinWaveGenerator() : TimeSeriesGenerator()
{
    A = 1;
    omega = 1;
    phi = 0;
}

SinWaveGenerator::SinWaveGenerator(int seedValue, double AValue, double omegaValue, double phiValue) : TimeSeriesGenerator(seedValue)
{
    if (!isfinite(AValue) || !isfinite(omegaValue) || !isfinite(phiValue))
        throw invalid_argument("Parametres du sinus invalides");
    A = AValue;
    omega = omegaValue;
    phi = phiValue;
}

vector<double> SinWaveGenerator::generateTimeSeries(int taille)
{
    if (taille < 0)
        throw invalid_argument("La taille doit etre positive ou nulle");
    vector<double> serie;

    for (int i = 0; i < taille; i++)
    {
        double f = A * sin(omega * i + phi);
        serie.push_back(f);
    }
    return serie;
}
