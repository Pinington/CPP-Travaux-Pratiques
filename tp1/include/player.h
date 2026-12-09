#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#include "pokemon_card.h"
#include "trainer_card.h"
#include "energy_card.h"

class Player {
private:
    std::string playerName;
    std::vector<Card*> benchCards;
    std::vector<PokemonCard*> actionCards;

public:
    Player(const char* name);

    void addCardToBench(Card*);
    void activatePokemonCard(unsigned int);
    void attachEnergyCard(unsigned int, unsigned int);     

    void displayAction() const; // Displays action card info
    void displayBench();

    void attack(unsigned int, unsigned int, Player&, unsigned int);
    void useTrainer(int benchIndex);
};

#endif