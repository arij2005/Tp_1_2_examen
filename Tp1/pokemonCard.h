#ifndef POKEMONCARD_H
#define POKEMONCARD_H

#include <string>
#include <vector>
#include <tuple>
#include "card.h"

class PokemonCard : public Card {
protected:
    std::string pokemonType;
    std::string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    std::vector<std::tuple<int, int, std::string, int>> attacks;

public:
    PokemonCard(std::string name, std::string type, std::string family,
                int evolution, int maxHealth, int health,
                std::vector<std::tuple<int, int, std::string, int>> attackList);

    void heal();
    void attachEnergy();
    void takeDamage(int damage);
    void attack(int attackIndex, PokemonCard& target);
    void displayInfo() const override;
};

#endif
