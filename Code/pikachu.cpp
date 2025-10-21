/*
    * Name: Sebastian Navarrete, 5006392126, COURSE_SECTION, ASSIGNMENT_3
    * Description: The pikachu class uses our RND generator
    * to determine the probability of an attack
    * to land on the opponent, 
    * OUR PIKACHU CLASS inherits from big bro
    * pokemon class
    * Input: EXPECTED_PROGRAM_INPUT
    * Output: EXPECTED_PROGRAM_OUTPUT
*/



#include "pikachu.h"
#include "pokemon.h"
#include <iostream>
using namespace std;
// add an attack move to pikas move set via base class
bool pikachu::addMove(attackMove m)
{
    return pokemon::addMove(m); 
}
//decrements pikachu hp by hpamount using base class
void pikachu::decrementHp(int hpAmount)
{
 return pokemon :: decrementHp(hpAmount);
}
// function that applies an attack opponent. 
char pikachu::attackPikachu(pikachu& opponent, int moveIndex)
{
// keep array in bounds with -1
int index = moveIndex - 1; 
// makes sure that the move is between 1 and 4
// also checks if the move at index is usable -1 to because array index 
// is 0,1,2,3. 

if (moveIndex < 1 || moveIndex > 4 || 
!pokemon :: moveUseable(index)){
return 'U'; 
}
//get move and use 
attackMove move = pokemon :: getMove(index);
pokemon :: moveUsed(index); 

// check to see if move hit 
unsigned long randNum = random.generateRandomNumber() % 100; 
if (randNum >= move.acc){
    return 'M';  // return M if attack missed. 
}
//if attack hits 
int opponentDefense = opponent.getDefense(); 
// convert defense into a percentage by dividing
double reduce = move.power * (opponentDefense / 100.0);
// subtract reduce from moves power and cast into a int 
int damage = static_cast<int>(move.power - reduce); 

opponent.decrementHp(damage);
return 'H'; 

    }

int pikachu::getDefense() const
{
   return pokemon :: getDefense(); 
}

int pikachu::getHp() const
{
    return pokemon :: getHp();
}

void pikachu::displayHUD() const
{
    cout << "Pikachu" << endl; 
    pokemon :: displayHUD();
}