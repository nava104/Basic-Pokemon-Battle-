/*
    * Name: Sebastian Navarrete, 5006392126, COURSE_SECTION, ASSIGNMENT_3
    * Description: The pokemon class is our big bro class, our base class. 
    * here we are defining all of our functions 
    * that will be crucial
    * for the other classes that will 
    * inherit from this base class
    * Input: EXPECTED_PROGRAM_INPUT
    * Output: EXPECTED_PROGRAM_OUTPUT
*/
#include "pokemon.h"
#include <iostream>
#include <iomanip>
using namespace std;

bool pokemon::addMove(attackMove m)
{
   if (amtMoves < MAX_MOVES){
    moves[amtMoves] = m; // add attack object into moves array; 
    amtMoves++;  // increment. 
    return true;
   }
   return false; 
}

void pokemon::decrementHp(int amount)
{
   hp = hp - amount; 
   if (hp < 0){ // if hp is negative then sent hp to 0
    hp = 0; 
   }
   
}

bool pokemon::moveUseable(int moveIndex)
{  
if (moveIndex >= 0 && moveIndex < amtMoves){
    return moves[moveIndex].amount > 0;
}
return false;
}
// decrements  moves by 1, if negative then set fieldwith value 0
void pokemon::moveUsed(int moveIndex)
{
     if (moveIndex >= 0 && moveIndex < amtMoves){
        moves[moveIndex].amount--; 

        if(moves[moveIndex].amount < 0){
            moves[moveIndex].amount = 0; 
        }
     }
}
//getter that returns moves 
attackMove pokemon::getMove(int moveIndex) const
{
    if (moveIndex >= 0 && moveIndex < amtMoves){
        return moves[moveIndex]; 
    }
    attackMove empty; 
    empty.name = "";
    empty.amount = 0; 
    empty.power = 0; 
    empty.acc = 0; 
    return empty; 
}
// getter that returns hp field
int pokemon::getHp() const
{
    return hp; 
}

int pokemon::getDefense() const
{
    return defense; 
}
// output HUD for battle. 
void pokemon::displayHUD() const
{
   cout << "HP: " << hp << endl; 
   cout << "i    Name              Amt  Pwr Acc" << endl; 

cout << "-----------------------------------" << endl;

for (int i = 0; i < amtMoves; i++){
    cout << left << setw(5) << (i + 1); 
       cout << left << setw(17) << moves[i].name;
        cout << right << setw(3) << moves[i].amount;
        cout << right << setw(5) << moves[i].power;
        cout << right << setw(5) << moves[i].acc << endl;
    }
    cout << endl;
}

