#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>
#include "card.h"
#include "pokemonCard.h"

class Player {
protected:
    std::string playerName;
    std::vector<Card*> benchCards;
    std::vector<PokemonCard*> actionCards;

public:
    Player(std::string name);
    ~Player();
    void addCardToBench(Card* card);
    void addCardToAction(PokemonCard* card);
    void activatePokemonCard(int index);
    void attachEnergyCard(int benchIndex, int actionIndex);
    void attack(int attackerIndex, int attackIndex, Player& opponent, int defenderIndex);
    void useTrainer(int index);
    void displayBench() const;
    void displayAction() const;
};

#endif
