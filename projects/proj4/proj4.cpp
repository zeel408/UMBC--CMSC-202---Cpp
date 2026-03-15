/*****************************************
** File:   proj4.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  This file contains the main driver program for Project 4.
** This program will create a Game object and call the LoadMap, HeroCreation, and StartGame functions.
** The LoadMap function will read in the map file and create the map.
** The HeroCreation function will prompt the user for a hero name and create a hero object.
** The StartGame function will start the game and allow the user to move the hero around the map.
**
**
***********************************************/
#include "Game.h"
#include <iostream>
#include <string>

using namespace std; // for cin and cout

int main(int argc, char* argv[]) { // main driver program
    if (argc != 2) { // check if the user entered a map file
        cout << "Usage: " << argv[0] << " <map file>" << endl; // print usage message
        return 1; // return 1 to indicate an error
    }

    string filename = argv[1]; // get the filename from the command line
    cout << "Loading file: " << filename << endl << endl; // print the filename

    Game game(filename); // create a Game object with the filename

    game.LoadMap(); // load the map
    game.HeroCreation(); // create the hero
    game.StartGame(); // start the game

    return 0; // return 0 to indicate success
}