#include "headers/card.h"

Card::Card(std::string name)
{
    cardName = name;
}

Card::~Card()
{
}

std::string Card::getCardName() const
{
    return cardName;
}
