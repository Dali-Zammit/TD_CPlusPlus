#include "TrainerCard.h"

TrainerCard::TrainerCard(string nom)
    : Card(nom), trainerEffect("heal all your action pokemon") {
}

void TrainerCard::displayInfo() {
    cout << "Nom du Trainer : " << cardName << endl;
    cout << "Effet : " << trainerEffect << endl;
}

void TrainerCard::applyEffect(vector<PokemonCard*>& actionCards) {
    for (PokemonCard* pokemon : actionCards) {
        pokemon->heal();
    }
}