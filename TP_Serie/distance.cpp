#include "headers/distance.h"
#include <cmath>
#include <algorithm>
#include <limits>
#include <stdexcept>

using namespace std;

double euclidean_distance(const vector<double>& x, const vector<double>& y)
{
    if (x.size() != y.size())
        throw invalid_argument("La distance euclidienne exige deux series de meme taille");

    double somme = 0;
    for (int i = 0; i < (int) x.size(); i++)
    {
        double difference = x[i] - y[i];
        somme += difference * difference;
    }
    return sqrt(somme);
}

double dtw(const vector<double>& x, const vector<double>& y)
{
    int n = x.size();
    int m = y.size();
    double infini = numeric_limits<double>::infinity();
    vector<vector<double>> D(n + 1, vector<double>(m + 1, infini));
    D[0][0] = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            double difference = x[i - 1] - y[j - 1];
            double cout = difference * difference;
            D[i][j] = cout + min(D[i - 1][j], min(D[i][j - 1], D[i - 1][j - 1]));
        }
    }
    return sqrt(D[n][m]);
}

double edr(const vector<double>& x, const vector<double>& y, double epsilon)
{
    if (!isfinite(epsilon) || epsilon < 0)
        throw invalid_argument("La tolerance EDR doit etre positive ou nulle et finie");

    int n = x.size();
    int m = y.size();
    vector<vector<int>> D(n + 1, vector<int>(m + 1, 0));

    for (int i = 0; i <= n; i++)
        D[i][0] = i;
    for (int j = 0; j <= m; j++)
        D[0][j] = j;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            int cout = 1;
            if (abs(x[i - 1] - y[j - 1]) <= epsilon)
                cout = 0;
            D[i][j] = min(D[i - 1][j] + 1,
                          min(D[i][j - 1] + 1, D[i - 1][j - 1] + cout));
        }
    }
    return D[n][m];
}
