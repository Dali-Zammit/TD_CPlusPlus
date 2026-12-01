#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include "Card.h"
#include "PokemonCard.h"
#include <vector>
using namespace std;

class TrainerCard:public Card {
    private:
    string trainerEffect;
    
    public:
    TrainerCard(string nom);
    void displayInfo() override;
    void applyEffect(vector<PokemonCard*>& actionCards);
};

#endif