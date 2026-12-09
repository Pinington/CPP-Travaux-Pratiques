#ifndef ENERGY_CARD_H
#define ENERGY_CARD_H

#include <string>

#include "card.h"

class EnergyCard : public Card {
private:
    std::string energyType;

public: 
    EnergyCard(std::string);
    virtual ~EnergyCard() = default;

    void displayInfo() const override;
    const std::string& getEnergyType() const;
};

#endif