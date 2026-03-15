/*****************************************
** File:    Mandarin.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  This file contains the implementation for the Mandarin class
** This class is a derived class from the Enemy class and has a special attack
** that is unique to the Mandarin class.
**
**
***********************************************/
#include "Mandarin.h"
#include <cstdlib>
#include <ctime>

Mandarin::Mandarin(string name, int health, int damage,string desc) // Constructor for Mandarin
    : Enemy(name, health, damage, desc) {} // Calls the constructor for the Enemy class

int Mandarin::SpecialAttack() { // Special attack for Mandarin
  return MANDARIN_SPECIAL; 
}

