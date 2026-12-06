#include "headers/trainer_card.h"
#include <iostream>

TrainerCard::TrainerCard(std::string name, std::string effect) : Card(name)
{
    trainerEffect = effect;
}

std::string TrainerCard::getTrainerEffect() const
{
    return trainerEffect;
}

void TrainerCard::displayInfo()
{
    std::cout << "Trainer Card - Name: " << cardName
              << ", Effect: " << trainerEffect << std::endl;
}
