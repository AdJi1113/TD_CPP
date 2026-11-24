#include "frequency.h"
#include <iostream>

int main()
{
    std::vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    std::cout << "Frequences par force brute :\n";
    countFrequencyBruteForce(numbers);

    std::cout << "\nFrequences avec map :\n";
    std::map<int, int> frequences = countFrequencyOptimal(numbers);
    for (const auto& element : frequences)
        std::cout << element.first << " : " << element.second << " fois\n";

    std::cout << "\nPour n elements et k valeurs distinctes :\n";
    std::cout << "Force brute : temps O(n^2), espace supplementaire O(1).\n";
    std::cout << "Map : temps O(n log(k+1)), espace O(k).\n";
    std::cout << "Donc O(n log n) au pire pour la version avec map.\n";
    return 0;
}
