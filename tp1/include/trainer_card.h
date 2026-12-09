#ifndef TRAINER_CARD_H
#define TRAINER_CARD_H

#include <string>
#include <vector>

#include "card.h"
#include "pokemon_card.h"

class TrainerCard : public Card {
private:
    std::string trainerEffect;

public: 
    TrainerCard(std::string, std::string);
    virtual ~TrainerCard() = default;

    const std::string& getEffect() const;
    void applyEffect(std::vector<PokemonCard*>& actionCards) const;

    void displayInfo() const override;
};

#endif