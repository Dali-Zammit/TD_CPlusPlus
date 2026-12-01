#ifndef CARD_H
#define CARD_H

#include <string>
#include <iostream>
using namespace std;

class Card{
    protected:
    string cardName;

    public:
    Card(string nom);
    virtual void displayInfo()=0;
    virtual ~Card()=default;
    string getName();
};

#endif