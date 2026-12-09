#include <iostream>
#include "energy_card.h"

using namespace std;

EnergyCard::EnergyCard(string type) : energyType(type), Card("Energy") {}

const std::string& EnergyCard::getEnergyType() const
{
    return energyType;
}

void EnergyCard::displayInfo() const {
    cout << "Energy type: " << energyType << '\n';
    cout << '\n';
}

