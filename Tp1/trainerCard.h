#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include <string>
#include <vector>
#include "card.h"
#include "pokemonCard.h"

class TrainerCard : public Card {
protected:
    std::string trainerEffect;

public:
    TrainerCard(std::string name, std::string effect);
    void applyEffect(std::vector<PokemonCard*>& actionCards);
    void displayInfo() const override;
};

#endif
