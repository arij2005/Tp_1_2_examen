#ifndef ENERGYCARD_H
#define ENERGYCARD_H

#include <string>
#include "card.h"

class EnergyCard : public Card {
protected:
    std::string energyType;

public:
    EnergyCard(std::string type);
    void displayInfo() const override;
};

#endif
