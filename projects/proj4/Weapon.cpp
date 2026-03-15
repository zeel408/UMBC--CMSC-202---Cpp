/*****************************************
** File:  Weapon.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  This file contains the implementation for the Weapon class
** This class is used to create a weapon object that has a damage value
** and can be used to attack enemies
**
**
***********************************************/

#include "Weapon.h"

Weapon::Weapon(int damage) : m_damage(damage) {} // Constructor

Weapon::~Weapon() {} // Destructor

int Weapon::Attack() {
    return m_damage;// Returns the damage value of the weapon
}

int Weapon::GetDamage() {
    return m_damage; // Returns the damage value of the weapon
}

void Weapon::ImproveWeapon(int amount) {
    m_damage += amount; // Increases the damage value of the weapon by the amount
}
