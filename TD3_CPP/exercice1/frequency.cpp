#include "frequency.h"
#include <iostream>

void countFrequencyBruteForce(const std::vector<int>& numbers)
{
    for (std::size_t i = 0; i < numbers.size(); ++i)
    {
        bool dejaCompte = false;
        for (std::size_t j = 0; j < i; ++j)
        {
            if (numbers[j] == numbers[i])
            {
                dejaCompte = true;
                break;
            }
        }
        if (dejaCompte)
            continue;

        int frequence = 0;
        for (std::size_t j = i; j < numbers.size(); ++j)
        {
            if (numbers[j] == numbers[i])
                ++frequence;
        }
        std::cout << numbers[i] << " : " << frequence << " fois\n";
    }
}

std::map<int, int> countFrequencyOptimal(const std::vector<int>& numbers)
{
    std::map<int, int> frequences;
    for (int nombre : numbers)
        ++frequences[nombre];
    return frequences;
}
