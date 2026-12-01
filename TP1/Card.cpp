#include "Card.h"

Card::Card(string nom):cardName(nom) {}

string Card::getName() {
    return cardName;
}