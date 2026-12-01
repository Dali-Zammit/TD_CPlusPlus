#include "EnergyCard.h"

EnergyCard::EnergyCard(string type):
    Card("Energy"),
    energyType(type)
{}

void EnergyCard::displayInfo() {
    cout << "Nom de la carte : " << cardName << endl;
    cout << "Type d'energie : " << energyType << endl;
}

string EnergyCard::getEnergyType() {
    return energyType;
}