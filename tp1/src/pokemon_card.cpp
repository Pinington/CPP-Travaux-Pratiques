#include <iostream>
#include "pokemon_card.h"

using namespace std;

PokemonCard::PokemonCard(const std::string _name, const std::string _type, const std::string _family, int _evoLvl, int _maxHP, int _hp, std::vector<Attack> _attacks) : 
Card(_name), pokemonType(_type), familyName(_family), evolutionLevel(_evoLvl), maxHP(_maxHP), hp(_hp), attacks(_attacks) {

}

void PokemonCard::displayInfo() const {
    // cout << "========= DESCRIPTION POKEMON =========\n"; // Ancien affichage que j'utilie d'habitude pour les applis CLI
    cout << "Pokemon Card - ";
    cout << "Name: " << cardName
         << ", Type: " << pokemonType 
         << ", Evolution level: " << evolutionLevel
         << " of the family \"" << familyName
         << ", HP: " << hp << '"' <<endl;
    
    cout << "Attacks: \n";
    int counter = 0; // 0 index jsp pq?
    for (auto a : attacks) {
        cout << "  Attack #" << counter << "~ \n";
        cout << "  Attack cost: " << get<0>(a) << '\n'
             << "  Current energy storage: " << get<1>(a) << '\n'
             << "  Description: " << get<2>(a) << '\n'
             << "  Damage: " << get<3>(a) << '\n'
             << "  -- \n";
        counter++;
    }
}

void PokemonCard::attachEnergyOneUnit()
{
    for (auto& attack : attacks)
    {
        if (std::get<1>(attack) < std::get<0>(attack))
        {
            std::get<1>(attack)++;
        }
    }
}

void PokemonCard::heal()
{
    hp = maxHP;
}

std::string PokemonCard::get_name() const {
    return cardName;
};

const std::vector<Attack>& PokemonCard::get_attacks() const {
    return attacks;
};

int PokemonCard::get_hp() const {
    return hp;
};

int PokemonCard::get_maxhp() const {
    return maxHP;
};

void PokemonCard::damage(int damage) {
    hp -= damage;
    if (hp < 0) hp = 0;
};

bool PokemonCard::canUseAttack(int idx) const
{
    if (idx < 0 || idx >= (int)attacks.size())
        return false;

    return std::get<1>(attacks[idx]) >= std::get<0>(attacks[idx]);
}

int PokemonCard::useAttack(int idx)
{
    if (!canUseAttack(idx))
        return 0;

    int damage = std::get<3>(attacks[idx]);

    // Spend the energy stored for this attack
    std::get<1>(attacks[idx]) -= std::get<0>(attacks[idx]);

    return damage;
}
