#include "headers/player.h"
#include "headers/energy_card.h"
#include "headers/trainer_card.h"
#include <iostream>

Player::Player(std::string name)
{
    playerName = name;
}

Player::~Player()
{
    for (Card* card : benchCards)
        delete card;
    for (PokemonCard* card : actionCards)
        delete card;
}

void Player::addCardToBench(Card* card)
{
    if (card == nullptr)
        return;
    for (Card* existing : benchCards)
        if (existing == card)
            return;
    for (PokemonCard* existing : actionCards)
        if (existing == card)
            return;
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int index)
{
    if (index < 0 || index >= (int) benchCards.size())
    {
        std::cout << "Invalid bench index." << std::endl;
        return;
    }
    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[index]);
    if (pokemon == nullptr)
    {
        std::cout << "This is not a Pokemon Card." << std::endl;
        return;
    }
    if (pokemon->getHP() == 0)
    {
        std::cout << "This Pokemon is knocked out." << std::endl;
        return;
    }
    std::cout << playerName << " is activating a Pokemon Card: "
              << pokemon->getCardName() << std::endl;
    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + index);
}

void Player::attachEnergyCard(int energyIndex, int pokemonIndex)
{
    if (energyIndex < 0 || energyIndex >= (int) benchCards.size()
        || pokemonIndex < 0 || pokemonIndex >= (int) actionCards.size())
    {
        std::cout << "Invalid card index." << std::endl;
        return;
    }
    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[energyIndex]);
    if (energy == nullptr)
    {
        std::cout << "This is not an Energy Card." << std::endl;
        return;
    }
    PokemonCard* pokemon = actionCards[pokemonIndex];
    if (energy->getEnergyType() != pokemon->getPokemonType())
    {
        std::cout << "The energy type does not match the Pokemon type." << std::endl;
        return;
    }
    std::cout << playerName << " is attaching Energy Card of type "
              << energy->getEnergyType() << " to the Pokemon "
              << pokemon->getCardName() << std::endl;
    pokemon->addEnergy();
    delete energy;
    benchCards.erase(benchCards.begin() + energyIndex);
}

void Player::displayBench()
{
    std::cout << "Bench cards for Player " << playerName << ':' << std::endl;
    for (Card* card : benchCards)
        card->displayInfo();
}

void Player::displayAction()
{
    std::cout << "Action cards for Player " << playerName << ':' << std::endl;
    for (PokemonCard* pokemon : actionCards)
        pokemon->displayInfo();
}

void Player::attack(int pokemonIndex, int attackIndex, Player& opponent, int targetIndex)
{
    if (pokemonIndex < 0 || pokemonIndex >= (int) actionCards.size()
        || targetIndex < 0 || targetIndex >= (int) opponent.actionCards.size())
    {
        std::cout << "Invalid Pokemon index." << std::endl;
        return;
    }
    if (attackIndex < 0 || attackIndex >= 2)
    {
        std::cout << "Only 2 attacks exist." << std::endl;
        return;
    }
    if (&opponent == this)
    {
        std::cout << "You must attack another player." << std::endl;
        return;
    }
    PokemonCard* pokemon = actionCards[pokemonIndex];
    PokemonCard* target = opponent.actionCards[targetIndex];
    if (pokemon->getHP() == 0 || target->getHP() == 0)
    {
        std::cout << "This Pokemon is knocked out." << std::endl;
        return;
    }
    if (pokemon->getAttackEnergy(attackIndex) < pokemon->getAttackCost(attackIndex))
    {
        std::cout << "Not enough energy for this attack." << std::endl;
        return;
    }
    int damage = pokemon->getAttackDamage(attackIndex);
    std::cout << playerName << " attacking " << opponent.playerName
              << "'s Pokemon " << target->getCardName() << " with the Pokemon "
              << pokemon->getCardName() << " with its attack: "
              << pokemon->getAttackDescription(attackIndex) << std::endl;
    std::cout << "Reducing " << damage << " from " << opponent.playerName
              << "'s Pokemon's HP" << std::endl;
    target->receiveDamage(damage);
    if (target->getHP() == 0)
    {
        std::cout << "Pokemon " << target->getCardName() << " is knocked out" << std::endl;
        delete target;
        opponent.actionCards.erase(opponent.actionCards.begin() + targetIndex);
    }
    else
        std::cout << "Pokemon " << target->getCardName() << " is still alive" << std::endl;
}

void Player::useTrainer(int index)
{
    if (index < 0 || index >= (int) benchCards.size())
    {
        std::cout << "Invalid bench index." << std::endl;
        return;
    }
    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[index]);
    if (trainer == nullptr)
    {
        std::cout << "This is not a Trainer Card." << std::endl;
        return;
    }
    if (trainer->getTrainerEffect() != "heal all your action pokemon")
    {
        std::cout << "Unknown trainer effect." << std::endl;
        return;
    }
    std::cout << playerName << " is using the Trainer Card to \""
              << trainer->getTrainerEffect() << "\"" << std::endl;
    for (PokemonCard* pokemon : actionCards)
        pokemon->heal();
    delete trainer;
    benchCards.erase(benchCards.begin() + index);
}
