#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H

#include <string>
#include <vector>
#include <tuple>

#include "card.h"

typedef std::tuple<int, int, std::string, int> Attack; // current cost name 

class PokemonCard : public Card {
private:
    std::string pokemonType;
    std::string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    std::vector<Attack> attacks;

public:
    PokemonCard(const std::string, const std::string, const std::string, int, int, int, std::vector<Attack>);    
    virtual ~PokemonCard() = default;

    virtual void displayInfo() const override;

    std::string get_name() const;
    const std::vector<Attack>& get_attacks() const;
    int get_hp() const;
    int get_maxhp() const;

    void heal();
    void damage(int damage);


    void attachEnergyOneUnit();
    bool canUseAttack(int idx) const;
    int  useAttack(int idx);
};

#endif