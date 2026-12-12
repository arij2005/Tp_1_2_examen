#include <iostream>
#include "trainerCard.h"

TrainerCard::TrainerCard(std::string name, std::string effect)
    : Card(name), trainerEffect(effect) {}

void TrainerCard::applyEffect(std::vector<PokemonCard*>& actionCards) {
    if (trainerEffect == "heal all your action pokemon") {
        for (size_t i = 0; i < actionCards.size(); i++) {
            actionCards[i]->heal();
        }
    }
}

void TrainerCard::displayInfo() const {
    std::cout << "Trainer Card - Name: " << cardName << ", Effect: " << trainerEffect << std::endl;
}
