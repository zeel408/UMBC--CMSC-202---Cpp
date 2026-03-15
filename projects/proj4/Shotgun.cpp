/*****************************************
** File:    Shotgun.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  Shotgun class file that inherits from Weapon class and has a special attack function that returns a 
random number between 1 and the damage of the weapon and then multiplies it by 2.
**
**
***********************************************/
#include "Shotgun.h"
#include <cstdlib>
#include <ctime>

Shotgun::Shotgun(int damage) : Weapon(damage) {} // Constructor that takes in damage and passes it to the Weapon constructor

int Shotgun::SpecialAttack() { // Special attack function that returns an int
    int baseDamage = (rand() % GetDamage()) + 1; // Random number between 1 and the damage of the weapon
    return baseDamage * 2; // Multiply the random number by 2
}


string Shotgun::GetName() { // Function that returns a string
    return "Shotgun"; // Return the name of the weapon
}
