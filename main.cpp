/*
Name: Denise Lee
System: PC
Notes for grader: Main program starts the Hero's Adventure game.
*/

#include <iostream>
#include <string>
#include "Game.h"

using namespace std;

int main()
{
    string name;

    cout << "============================\n";
    cout << "     HERO'S ADVENTURE\n";
    cout << "============================\n";

    cout << "Enter your player name: ";
    getline(cin, name);

    Game game(name);
    game.play();

    cout << "\nThanks for playing Hero's Adventure!\n";

    return 0;
}