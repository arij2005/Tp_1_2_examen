#include <iostream>
#include "energyCard.h"

EnergyCard::EnergyCard(std::string type) : Card("Energy"), energyType(type) {}

void EnergyCard::displayInfo() const {
    std::cout << "Energy Card - Type: " << energyType << std::endl;
}
