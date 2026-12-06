#include "headers/energy_card.h"
#include <iostream>

EnergyCard::EnergyCard(std::string type) : Card("Energy")
{
    energyType = type;
}

std::string EnergyCard::getEnergyType() const
{
    return energyType;
}

void EnergyCard::displayInfo()
{
    std::cout << "Energy Card - Name: " << cardName
              << ", Type: " << energyType << std::endl;
}
