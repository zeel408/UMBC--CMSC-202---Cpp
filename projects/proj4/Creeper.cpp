/*****************************************
** File:  Creeper.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  This file contains the implementation for the Creeper class  
** This class is a derived class from the Enemy class and has a special attack
**
**
***********************************************/
#include "Creeper.h"
#include <cstdlib>
#include <ctime>

Creeper::Creeper(string name, int health, int damage, string desc) // Constructor
    : Enemy(name, health, damage, desc) {} // Constructor

int Creeper::SpecialAttack() {
  return CREEPER_SPECIAL; // Returns the special attack value 
}

