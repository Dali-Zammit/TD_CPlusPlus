#ifndef ENERGYCARD_H
#define ENERGYCARD_H

#include "Card.h"
#include <string>

class EnergyCard:public Card {
    private:
    string energyType;
    
    public:
    EnergyCard(string);
    void displayInfo() override;
    string getEnergyType();
};

#endif