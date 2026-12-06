#include "headers/pokemon_card.h"
#include <iostream>
#include <stdexcept>

PokemonCard::PokemonCard(std::string name, std::string type,
                         std::string family, int level, int health,
                         int cost1, std::string description1, int damage1,
                         int cost2, std::string description2, int damage2) : Card(name)
{
    if (health <= 0 || level < 0 || cost1 < 0 || cost2 < 0 || damage1 < 0 || damage2 < 0)
        throw std::invalid_argument("Invalid Pokemon characteristics");

    pokemonType = type;
    familyName = family;
    evolutionLevel = level;
    maxHP = health;
    hp = health;

    attacks.push_back(std::make_tuple(cost1, 0, description1, damage1));
    attacks.push_back(std::make_tuple(cost2, 0, description2, damage2));
}

void PokemonCard::displayInfo()
{
    std::cout << "Pokemon Card - Name: " << cardName << ", Type: " << pokemonType
              << ", Evolution Level: " << evolutionLevel << " of the family \""
              << familyName << "\", HP: " << hp << std::endl;
    std::cout << "Attacks:" << std::endl;
    for (int i = 0; i < (int) attacks.size(); i++)
    {
        std::cout << "Attack #" << i << ':' << std::endl;
        std::cout << "Attack cost: " << std::get<0>(attacks[i]) << std::endl;
        std::cout << "Attack current energy storage: " << std::get<1>(attacks[i]) << std::endl;
        std::cout << "Attack description: " << std::get<2>(attacks[i]) << std::endl;
        std::cout << "Attack damage: " << std::get<3>(attacks[i]) << std::endl;
    }
}

std::string PokemonCard::getPokemonType() const
{
    return pokemonType;
}

int PokemonCard::getHP() const
{
    return hp;
}

int PokemonCard::getAttackCost(int index) const
{
    return std::get<0>(attacks.at(index));
}

int PokemonCard::getAttackEnergy(int index) const
{
    return std::get<1>(attacks.at(index));
}

std::string PokemonCard::getAttackDescription(int index) const
{
    return std::get<2>(attacks.at(index));
}

int PokemonCard::getAttackDamage(int index) const
{
    return std::get<3>(attacks.at(index));
}

void PokemonCard::addEnergy()
{
    for (int i = 0; i < (int) attacks.size(); i++)
        std::get<1>(attacks[i])++;
}

void PokemonCard::receiveDamage(int damage)
{
    if (damage < 0)
        return;
    if (damage >= hp)
        hp = 0;
    else
        hp -= damage;
}

void PokemonCard::heal()
{
    hp = maxHP;
}
