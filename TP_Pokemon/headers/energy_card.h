#ifndef ENERGY_CARD_H
#define ENERGY_CARD_H

#include "card.h"

class EnergyCard : public Card
{
private:
    std::string energyType;

public:
    EnergyCard(std::string type);
    std::string getEnergyType() const;
    void displayInfo() override;
};

#endif
