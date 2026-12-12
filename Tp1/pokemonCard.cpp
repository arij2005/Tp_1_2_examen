#include <iostream>
#include "pokemonCard.h"

PokemonCard::PokemonCard(std::string name, std::string type, std::string family,
                         int evolution, int maxHealth, int health,
                         std::vector<std::tuple<int, int, std::string, int>> attackList)
    : Card(name), pokemonType(type), familyName(family),
      evolutionLevel(evolution), maxHP(maxHealth), hp(health), attacks(attackList) {}

void PokemonCard::heal() {
    hp = maxHP;
}

void PokemonCard::attachEnergy() {
    for (size_t i = 0; i < attacks.size(); i++) {
        std::get<1>(attacks[i])++;
    }
}

void PokemonCard::takeDamage(int damage) {
    hp -= damage;
    if (hp < 0) {
        hp = 0;
    }
}

void PokemonCard::attack(int attackIndex, PokemonCard& target) {
    if (attackIndex < 0 || attackIndex >= static_cast<int>(attacks.size())) {
        return;
    }
    std::tuple<int, int, std::string, int>& a = attacks[static_cast<size_t>(attackIndex)];
    if (std::get<1>(a) < std::get<0>(a)) {
        std::cout << cardName << " does not have enough energy for " << std::get<2>(a) << std::endl;
        return;
    }
    std::get<1>(a) -= std::get<0>(a);
    target.takeDamage(std::get<3>(a));
    std::cout << cardName << " attacks " << target.cardName << " with " << std::get<2>(a)
              << " for " << std::get<3>(a) << " damage" << std::endl;
}

void PokemonCard::displayInfo() const {
    std::cout << "Pokemon Card - Name: " << cardName << ", Type: " << pokemonType
              << ", Family: " << familyName << ", Evolution: " << evolutionLevel
              << ", HP: " << hp << "/" << maxHP << std::endl;
    for (size_t i = 0; i < attacks.size(); i++) {
        std::cout << "  Attack " << i + 1 << ": " << std::get<2>(attacks[i])
                  << ", Cost: " << std::get<0>(attacks[i])
                  << ", Current energy: " << std::get<1>(attacks[i])
                  << ", Damage: " << std::get<3>(attacks[i]) << std::endl;
    }
}
