#include "card.h"

Card::Card(std::string name) : cardName(name) {}

const std::string& Card::getName() const{return cardName;}