#include "headers/stp.h"
#include <stdexcept>

using namespace std;

StepGenerator::StepGenerator() : TimeSeriesGenerator()
{
    generateur.seed(seed);
}

StepGenerator::StepGenerator(int seedValue) : TimeSeriesGenerator(seedValue)
{
    generateur.seed(seedValue);
}

vector<double> StepGenerator::generateTimeSeries(int taille)
{
    if (taille < 0)
        throw invalid_argument("La taille doit etre positive ou nulle");
    vector<double> serie;

    if (taille <= 0)
    {
        return serie;
    }

    serie.push_back(0);

    uniform_int_distribution<int> choix(0, 1);
    uniform_int_distribution<int> valeur(0, 100);

    for (int i = 1; i < taille; i++)
    {
        int decision = choix(generateur);

        if (decision == 0)
        {
            serie.push_back(serie[i - 1]);
        }

        else
        {
            int x = valeur(generateur);
            serie.push_back(x);
        }
    }

    return serie;
}
