/*****************************************
** File:   Chainsaw.cpp 
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  Chainsaw class that inherits from Weapon class and has a special attack function that returns a random number between 50% and 250% of the weapon's damage
**
**
***********************************************/
#include "Chainsaw.h"
#include <cstdlib>
#include <ctime>

Chainsaw::Chainsaw(int damage) : Weapon(damage) {} // Constructor that calls the Weapon constructor with the damage parameter

int Chainsaw::SpecialAttack() {
    int minDamage = GetDamage() / 2; // 50% of the weapon's damage
    int maxDamage = GetDamage() * 2.5; // 250% of the weapon's damage
    return (rand() % (int(maxDamage - minDamage + 1))) + minDamage;// returns a random number between 50% and 250% of the weapon's damage
}


string Chainsaw::GetName() {
    return "Chainsaw"; // returns the name of the weapon
}
