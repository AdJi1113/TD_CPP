#include "headers/gau.h"
#include <cmath>
#include <stdexcept>

using namespace std;

GaussianGenerator::GaussianGenerator() : TimeSeriesGenerator()
{
    moy = 0;
    ecartType = 1;

    generateur.seed(seed);
}

GaussianGenerator::GaussianGenerator(int seedValue, double moyValue, double ecartTypeValue) : TimeSeriesGenerator(seedValue)
{
    if (!isfinite(moyValue) || !isfinite(ecartTypeValue) || ecartTypeValue < 0)
        throw invalid_argument("Parametres gaussiens invalides");
    moy = moyValue;
    ecartType = ecartTypeValue;

    generateur.seed(seedValue);
}

vector<double> GaussianGenerator::generateTimeSeries(int taille)
{
    if (taille < 0)
        throw invalid_argument("La taille doit etre positive ou nulle");
    vector<double> serie;

    uniform_real_distribution<double> distribution(0.0, 1.0);

    const double pi = 3.141592653589793;

    for (int i=0; i < taille; i++)
    {
        double u1 = 1.0 - distribution(generateur);
        double u2 = distribution(generateur);

        double z = sqrt(-2*log(u1)) * cos(2*pi*u2);

        double x = moy + ecartType * z;
        serie.push_back(x);
    }

    return serie;
}
