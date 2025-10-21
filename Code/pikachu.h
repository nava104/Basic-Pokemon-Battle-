#include "pokemon.h"
#include "rnd.h"
#include "attackMove.h"
#include <string>

#ifndef PIKACHU_H
#define PIKACHU_H

class pikachu : pokemon
{
public:
    pikachu() : pokemon(), random(0) {}
    pikachu(int hp, int defense, int seed) :
        pokemon(hp, defense), random(seed) {}

    bool addMove(attackMove);
    void decrementHp(int);
    char attackPikachu(pikachu&, int);

    int getDefense() const;
    int getHp() const;
    void displayHUD() const;
private:
    rnd random;
};

#endif