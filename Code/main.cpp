/*
    * Name: Sebastian Navarrete, 5006392126, COURSE_SECTION, ASSIGNMENT_3
    * Description: in our main program we are accepting two input files
    * and we must pass them through command line arguments 
    * so we can have two ifstream variables. we read in the values
    * and pass them into PIKACHU OBJECTS add move function. 
    * Input: EXPECTED_PROGRAM_INPUT
    * Output: EXPECTED_PROGRAM_OUTPUT
*/
#include "pokemon.h"
#include "pikachu.h"
#include "attackMove.h"
#include <iostream>
#include <fstream>
using namespace std;

int main(int args, char * argv[])
{
    
ifstream infile1 (argv[1]); 
ifstream infile2 (argv[2]); 
// error check 
if (!infile1.is_open() ||!infile2.is_open()){
    cout << "Error opening files" << endl; 
}

// read player 1 data 
int defense1;
int seed1; 
infile1 >> defense1 >> seed1; 
pikachu player1(50,defense1,seed1); 

//intake 4 moves player 1
for (int i = 0; i < 4; i++){
    attackMove move; 
    infile1 >> move.name >> move.amount >> move.power >> move.acc;
    player1.addMove(move); 
    //pass into addmove function
}

// read data for player2 
int defense2; 
int seed2; 
infile2 >> defense2 >> seed2; 
pikachu player2(50,defense2,seed2); 

// read 4 moves player2
for (int i = 0; i < 4; i++){
    attackMove move; 
    infile2 >> move.name >> move.amount >> move.power >> move.acc;
    player2.addMove(move); 
}
//close files
infile1.close(); 
infile2.close(); 

// make loop 
int currentPlayer = 1; 
int moveIndex;
while (player1.getHp() > 0 && player2.getHp() > 0){
    cout << "Player " << currentPlayer << endl; 

    if (currentPlayer == 1){
        player1.displayHUD();
        cout << "Enter move index: ";
        cin >> moveIndex;
        cout << moveIndex << endl; 

        // outcome of move
        char result = player1.attackPikachu(player2,moveIndex); 

        if (result == 'U'){
            cout << "Move not available" << endl; 
        }
        else if (result == 'M') {
            cout << "Attack missed" << endl; 
            currentPlayer = 2; // switch if attack miss
        }
        
        else if (result == 'H'){
            cout << "Attack hit" << endl; 
            currentPlayer = 2; // switch to the other player
        }
    } else {
        player2.displayHUD();
            cout << "Enter move index: ";
            int moveIndex;
            cin >> moveIndex;
            cout << moveIndex << endl << endl;
            
            char result = player2.attackPikachu(player1, moveIndex);
            
            if (result == 'U') {
                cout << "Move not available" << endl;
            
            } else if (result == 'M') {
                cout << "Attack Missed"<< endl;
                currentPlayer = 1; // Switch to player 1
            } else if (result == 'H') {
                cout << "Attack Hit"  << endl;
                currentPlayer = 1; // Switch to player 1
            }
    }
}
// output who won
if (player1.getHp() > 0 ){
    cout << "Player 1 Wins" << endl; 
} else {
    cout << "Player 2 wins" << endl; 
}


    return 0;
}