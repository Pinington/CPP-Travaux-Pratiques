#include "player.h"
#include <iostream>
#include <tuple>

Player::Player(const char* name) : playerName(name) {}

void Player::addCardToBench(Card* card) {
    benchCards.push_back(card);
}

void Player::activatePokemonCard(unsigned int idx) {
    if (idx >= benchCards.size()) {
        std::cerr << "Invalid bench card index.\n";
        return;
    }
    Card* p = benchCards[idx];
    PokemonCard* c = dynamic_cast<PokemonCard*>(p);
    std::cout << playerName << " is activating a Pokemon Card: " << c->get_name() << '\n';
    actionCards.push_back(c);
    benchCards.erase(benchCards.begin() + idx);
}

void Player::displayAction() const {
    std::cout << "Action cards for Player " << playerName << ":" << '\n';
    for (auto c : actionCards) {
        c->displayInfo();
    }
} 

void Player::displayBench() {
    std::cout << "Bench cards for Player " << playerName << ":" << '\n';
    for (auto c : benchCards) {
        c->displayInfo();
    }
}

void Player::attack(unsigned int id_pokemon, unsigned int id_attack,
                    Player& opponent, unsigned int id_mechant_pokemon)
{
    if (id_pokemon >= actionCards.size()) {
        std::cerr << "Invalid Pokemon ID.\n";
        return;
    }

    if (id_mechant_pokemon >= opponent.actionCards.size()) {
        std::cerr << "Invalid opponent Pokemon ID.\n";
        return;
    }

    PokemonCard* attacker = actionCards[id_pokemon];
    PokemonCard* target = opponent.actionCards[id_mechant_pokemon];

    if (!attacker->canUseAttack(id_attack)) {
        std::cerr << "Not enough energy to use this attack!\n";
        return;
    }

    const auto& selectedAttack = attacker->get_attacks()[id_attack];

    std::string attackName = std::get<2>(selectedAttack);

    int damage = attacker->useAttack(id_attack);

    std::cout << playerName << " is attacking "
              << opponent.playerName << "'s " << target->get_name()
              << " using " << attacker->get_name()
              << "'s " << attackName << '\n';

    target->damage(damage);

    std::cout << target->get_name() << " took "
              << damage << " damage!\n";

    if (target->get_hp() == 0) {
        std::cout << target->get_name() << " has fainted!\n";
    } else {
        std::cout << target->get_name() << " is still alive\n";
    }
}

void Player::useTrainer(int benchIndex)
{
    if (benchIndex < 0 || benchIndex >= (int)benchCards.size())
    {
        return;
    }

    TrainerCard* t = (TrainerCard*)benchCards[benchIndex];

    std::cout << playerName
         << " is using the Trainer Card to \""
         << t->getEffect() << "\"" << '\n';

    t->applyEffect(actionCards);

    delete t;
    benchCards.erase(benchCards.begin() + benchIndex);
}

void Player::attachEnergyCard(unsigned int benchIndex, unsigned int actionIndex)
{
    if (benchIndex < 0 || benchIndex >= (int)benchCards.size())
    {
        return;
    }
    if (actionIndex < 0 || actionIndex >= (int)actionCards.size())
    {
        return;
    }

    EnergyCard* e = dynamic_cast<EnergyCard*>(benchCards[benchIndex]);
    PokemonCard* p = actionCards[actionIndex];

    std::cout << playerName
         << " is attaching Energy Card of type "
         << e->getEnergyType()
         << " to the Pokemon " << p->getName()
         << '\n';

    p->attachEnergyOneUnit();

    delete e;
    benchCards.erase(benchCards.begin() + benchIndex);
}
