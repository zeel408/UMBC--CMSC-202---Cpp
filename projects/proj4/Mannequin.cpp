/*****************************************
** File: Mannequin.cpp  
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  This file contains the implementation for the Mannequin class
** This class is a derived class from the Enemy class and has a special attack
** that is unique to the Mannequin class.
**
**
***********************************************/
#include "Mannequin.h"
#include <cstdlib>
#include <ctime>

Mannequin::Mannequin(string name, int health, int damage, string desc)  // Constructor
    : Enemy(name, health, damage, desc) {} // Calls the Enemy constructor

int Mannequin::SpecialAttack() { // Special attack for the Mannequin
  return MANNEQUIN_SPECIAL; // Returns the special attack value
}

