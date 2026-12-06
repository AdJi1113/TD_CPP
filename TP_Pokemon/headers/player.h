#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#include "pokemon_card.h"
#include <vector>

class Player
{
private:
    std::string playerName;
    std::vector<Card*> benchCards;
    std::vector<PokemonCard*> actionCards;

public:
    Player(std::string name);
    ~Player();
    Player(const Player&) = delete;
    Player& operator=(const Player&) = delete;

    // Le joueur prend en charge les cartes creees avec new qui lui sont confiees.
    void addCardToBench(Card* card);
    void activatePokemonCard(int index);
    void attachEnergyCard(int energyIndex, int pokemonIndex);
    void displayBench();
    void displayAction();
    void attack(int pokemonIndex, int attackIndex, Player& opponent, int targetIndex);
    void useTrainer(int index);
};

#endif
