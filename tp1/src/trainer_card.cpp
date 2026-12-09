#include <iostream>
#include "trainer_card.h"

using namespace std;

TrainerCard::TrainerCard(string name, string effect) : Card(name), trainerEffect(effect) {}

const string& TrainerCard::getEffect() const
{
    return trainerEffect;
}

void TrainerCard::applyEffect(vector<PokemonCard*>& actionCards) const
{
    if (trainerEffect == "heal all your action pokemon")
    {
        for (int i = 0; i < (int)actionCards.size(); i++)
        {
            PokemonCard* p = actionCards[i];
            if (p != 0)
            {
                p->heal();
            }
        }
    }
}

void TrainerCard::displayInfo() const {
    // cout << "========= TRAINER CARD =========\n"; // Ancien affichage que j'ai l'habitude de faire pour des applis CLI
    cout << "Trainer Card - Name: " << cardName << ", "
         << "Trainer effect: " << trainerEffect << endl;
}