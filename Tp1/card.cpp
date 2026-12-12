#include "card.h"

Card::Card(std::string name) : cardName(name) {}

std::string Card::getName() const {
    return cardName;
}

Card::~Card() {}
