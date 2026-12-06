#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H

#include "card.h"
#include <vector>
#include <tuple>

class PokemonCard : public Card
{
private:
    std::string pokemonType;
    std::string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    std::vector<std::tuple<int, int, std::string, int>> attacks;

public:
    PokemonCard(std::string name, std::string type,
                std::string family, int level, int health,
                int cost1, std::string description1, int damage1,
                int cost2, std::string description2, int damage2);

    void displayInfo() override;
    std::string getPokemonType() const;
    int getHP() const;
    int getAttackCost(int index) const;
    int getAttackEnergy(int index) const;
    std::string getAttackDescription(int index) const;
    int getAttackDamage(int index) const;
    void addEnergy();
    void receiveDamage(int damage);
    void heal();
};

#endif
