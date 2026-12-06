#ifndef DISTANCE_H
#define DISTANCE_H

#include <vector>

double euclidean_distance(const std::vector<double>& x, const std::vector<double>& y);
double dtw(const std::vector<double>& x, const std::vector<double>& y);
// EDR non normalisee : nombre d'editions, avec une tolerance epsilon.
double edr(const std::vector<double>& x, const std::vector<double>& y, double epsilon = 0.1);

#endif
