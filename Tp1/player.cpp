#include <iostream>
#include "player.h"
#include "energyCard.h"
#include "trainerCard.h"

Player::Player(std::string name) : playerName(name) {}

Player::~Player() {
    for (size_t i = 0; i < benchCards.size(); i++) {
        delete benchCards[i];
    }
    for (size_t i = 0; i < actionCards.size(); i++) {
        delete actionCards[i];
    }
}

void Player::addCardToBench(Card* card) {
    benchCards.push_back(card);
}

void Player::addCardToAction(PokemonCard* card) {
    actionCards.push_back(card);
}

void Player::activatePokemonCard(int index) {
    if (index < 0 || index >= static_cast<int>(benchCards.size())) {
        return;
    }
    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[static_cast<size_t>(index)]);
    if (pokemon == nullptr) {
        return;
    }
    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + index);
    std::cout << playerName << " is activating a Pokemon Card: " << pokemon->getName() << std::endl;
}

void Player::attachEnergyCard(int benchIndex, int actionIndex) {
    if (benchIndex < 0 || benchIndex >= static_cast<int>(benchCards.size()) ||
        actionIndex < 0 || actionIndex >= static_cast<int>(actionCards.size())) {
        return;
    }
    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[static_cast<size_t>(benchIndex)]);
    if (energy == nullptr) {
        return;
    }
    PokemonCard* pokemon = actionCards[static_cast<size_t>(actionIndex)];
    pokemon->attachEnergy();
    std::cout << playerName << " is attaching Energy Card to the Pokemon " << pokemon->getName() << std::endl;
    delete energy;
    benchCards.erase(benchCards.begin() + benchIndex);
}

void Player::attack(int attackerIndex, int attackIndex, Player& opponent, int defenderIndex) {
    if (attackerIndex < 0 || attackerIndex >= static_cast<int>(actionCards.size()) ||
        defenderIndex < 0 || defenderIndex >= static_cast<int>(opponent.actionCards.size())) {
        return;
    }
    std::cout << playerName << " attacks " << opponent.playerName << std::endl;
    actionCards[static_cast<size_t>(attackerIndex)]->attack(
        attackIndex, *opponent.actionCards[static_cast<size_t>(defenderIndex)]);
}

void Player::useTrainer(int index) {
    if (index < 0 || index >= static_cast<int>(benchCards.size())) {
        return;
    }
    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[static_cast<size_t>(index)]);
    if (trainer == nullptr) {
        return;
    }
    std::cout << playerName << " is using the Trainer Card " << trainer->getName() << std::endl;
    trainer->applyEffect(actionCards);
    delete trainer;
    benchCards.erase(benchCards.begin() + index);
}

void Player::displayBench() const {
    std::cout << "Bench cards for Player " << playerName << ":" << std::endl;
    for (size_t i = 0; i < benchCards.size(); i++) {
        benchCards[i]->displayInfo();
    }
}

void Player::displayAction() const {
    std::cout << "Action cards for Player " << playerName << ":" << std::endl;
    for (size_t i = 0; i < actionCards.size(); i++) {
        actionCards[i]->displayInfo();
    }
}
