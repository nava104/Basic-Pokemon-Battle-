#include <string>
#include "attackMove.h"

#ifndef POKEMON_H
#define POKEMON_H

class pokemon
{
public:
    pokemon() : hp(0), defense(0), amtMoves(0) {}
    pokemon(int h, int d) : hp(h), defense(d), amtMoves(0) {}
    bool addMove(attackMove);
    void decrementHp(int);
    void moveUsed(int);
    bool moveUseable(int);

    int getHp() const;
    int getDefense() const;
    void displayHUD() const;
    attackMove getMove(int) const;
private:
    static const int MAX_MOVES = 4;
    int hp;
    int defense;
    int amtMoves;
    attackMove moves[MAX_MOVES];
};

#endif