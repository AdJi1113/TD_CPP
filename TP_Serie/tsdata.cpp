#include "headers/tsdata.h"
#include <cmath>
#include <stdexcept>

using namespace std;

TimeSeriesDataset::TimeSeriesDataset()
{
    znormalize = false;
    isTrain = true;
    maxLength = 0;
    numberOfSamples = 0;
}

TimeSeriesDataset::TimeSeriesDataset(bool znormalizeValue, bool isTrainValue)
{
    znormalize = znormalizeValue;
    isTrain = isTrainValue;
    maxLength = 0;
    numberOfSamples = 0;
}

void TimeSeriesDataset::addTimeSeries(vector<double> serie, int label)
{
    if (serie.empty())
        throw invalid_argument("Une serie du jeu de donnees ne doit pas etre vide");
    if (isTrain && label == -1)
        throw invalid_argument("Une serie d'entrainement doit avoir une classe (-1 est reserve)");
    for (double valeur : serie)
        if (!isfinite(valeur))
            throw invalid_argument("Les valeurs de la serie doivent etre finies");
    if (znormalize && serie.size() > 0)
    {
        double s = 0;
        for (int i=0; i < (int) serie.size(); i++)
        {
            s += serie[i];
        }
        double moy = s / serie.size();

        double variance = 0;
        for (int i = 0; i < (int) serie.size(); i++)
        {
            variance += (serie[i] - moy) * (serie[i] - moy);
        }
        double ecartType = sqrt(variance / serie.size());

        for (int i = 0; i < (int) serie.size(); i++)
        {
            if (ecartType == 0)
            {
                serie[i] = 0;
            }
            else
            {
                serie[i] = (serie[i] - moy) / ecartType;
            }
        }
    }

    data.push_back(serie);

    if (isTrain)
    {
        labels.push_back(label);
    }
    numberOfSamples++;

    if ((int) serie.size() > maxLength)
    {
        maxLength = serie.size();
    }

}

int TimeSeriesDataset::getNumberOfSamples() const
{
    return numberOfSamples;
}

int TimeSeriesDataset::getMaxLength() const
{
    return maxLength;
}

vector<vector<double>> TimeSeriesDataset::getData() const
{
    return data;
}

vector<int> TimeSeriesDataset::getLabels() const
{
    return labels;
}

bool TimeSeriesDataset::getIsTrain() const
{
    return isTrain;
}

bool TimeSeriesDataset::getZnormalize() const
{
    return znormalize;
}
