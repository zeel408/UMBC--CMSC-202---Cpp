/*****************************************
** File:  Plank.cpp  
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  This file contains the Plank.cpp file for Project 4
** This file contains the Plank class which is a child of the Weapon class
** This file contains the constructor for the Plank class
**
**
***********************************************/
#include "Plank.h"
#include <cstdlib>
#include <ctime>

Plank::Plank(int damage) : Weapon(damage) {} // Constructor

int Plank::SpecialAttack() { // Special attack function
    int damage1 = (rand() % GetDamage()) + 1; // Random damage between 1 and damage
    int damage2 = (rand() % GetDamage()) + 1; // Random damage between 1 and damage
    return damage1 + damage2;
}


string Plank::GetName() { // Get name function
    return "Plank";// Return name
}
