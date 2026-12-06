#include "headers/knn.h"
#include "headers/distance.h"
#include <algorithm>
#include <map>
#include <utility>
#include <stdexcept>
#include <cmath>

using namespace std;

KNN::KNN(int kValue, string similarityValue)
{
    if (kValue <= 0)
        throw invalid_argument("k doit etre strictement positif");
    if (similarityValue != "euclidean_distance" && similarityValue != "dtw"
        && similarityValue != "edr")
        throw invalid_argument("Mesure de similarite inconnue");
    k = kValue;
    similarity_measure = similarityValue;
}

int KNN::predict(const TimeSeriesDataset& trainData, const vector<double>& serie) const
{
    if (!trainData.getIsTrain() || trainData.getNumberOfSamples() < k)
        throw invalid_argument("Il faut au moins k series d'entrainement etiquetees");
    if (serie.empty())
        throw invalid_argument("La serie a classer ne doit pas etre vide");
    for (double valeur : serie)
        if (!isfinite(valeur))
            throw invalid_argument("Les valeurs de la serie doivent etre finies");

    vector<vector<double>> data = trainData.getData();
    vector<int> labels = trainData.getLabels();
    vector<pair<double, int>> distances;

    for (int i = 0; i < (int) data.size(); i++)
    {
        double distance;
        if (similarity_measure == "euclidean_distance")
            distance = euclidean_distance(serie, data[i]);
        else if (similarity_measure == "dtw")
            distance = dtw(serie, data[i]);
        else
            distance = edr(serie, data[i]);
        distances.push_back(make_pair(distance, i));
    }

    sort(distances.begin(), distances.end());
    map<int, int> votes;
    for (int i = 0; i < k; i++)
        votes[labels[distances[i].second]]++;

    int prediction = votes.begin()->first;
    int maximum = 0;
    // En cas d'egalite des votes, on garde la plus petite etiquette.
    for (const auto& vote : votes)
    {
        if (vote.second > maximum)
        {
            maximum = vote.second;
            prediction = vote.first;
        }
    }
    return prediction;
}

double KNN::evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData,
                     const vector<int>& ground_truth) const
{
    if (testData.getIsTrain())
        throw invalid_argument("Le second jeu doit etre un jeu de test");
    if (trainData.getZnormalize() != testData.getZnormalize())
        throw invalid_argument("Les deux jeux doivent utiliser la meme normalisation");
    if (testData.getNumberOfSamples() == 0
        || ground_truth.size() != (size_t) testData.getNumberOfSamples())
        throw invalid_argument("Il faut une vraie classe pour chaque serie de test non vide");

    vector<vector<double>> data = testData.getData();
    int corrects = 0;
    for (int i = 0; i < (int) data.size(); i++)
    {
        if (predict(trainData, data[i]) == ground_truth[i])
            corrects++;
    }
    return (double) corrects / data.size();
}
