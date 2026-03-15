/*****************************************
** File:    Hero.cpp  
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  This file contains the implementation for the Hero class. 
** This class is used to create a hero object that has a name, health, experience, and a weapon.
** The hero can attack, improve their weapon, and use a special attack.
**
**
***********************************************/
#include "Hero.h"
#include <cstdlib>

Hero::Hero(string name, int health)    // Constructor
    : m_name(name), m_health(health), m_experience(0) { // Initialize member variables
    RandomWeapon();
}

Hero::~Hero() {  // Destructor
    delete m_weapon; // Delete weapon object
}

int Hero::Attack() {
    return m_weapon->Attack(); // Call weapon's attack function
}

string Hero::GetName() {
    return m_name; // Return name
}

void Hero::SetName(string name) { // Set name
    m_name = name; // Set name
}

int Hero::GetHealth() { // Get health
    return m_health; // Return health
}

void Hero::SetHealth(int health) {   // Set health
    m_health = health;  // Set health
}

int Hero::GetExperience() { // Get experience
    return m_experience; // Return experience
}

void Hero::SetExperience(int experience) { // Set experience
    m_experience = experience; // Set experience
}

void Hero::RandomWeapon() {
    int random = rand() % 3; // Random number between 0 and 2
    switch (random) { // Switch statement to create weapon based on random number
        case 0: // Plank
            m_weapon = new Plank(WEAPON_BASE); // Create Plank object
            break;
        case 1: // Shotgun
            m_weapon = new Shotgun(WEAPON_BASE); // Create Shotgun object
            break;
        case 2: // Chainsaw
            m_weapon = new Chainsaw(WEAPON_BASE); // Create Chainsaw object
            break; // Break
    }
}

void Hero::ImproveWeapon(int experience) { // Improve weapon
    m_weapon->ImproveWeapon(experience / 3); // Improve weapon
    m_experience -= experience; // Decrease experience
}

int Hero::SpecialAttack() { // Special attack
    return m_weapon->SpecialAttack(); // Call weapon's special attack function
}

string Hero::GetWeaponName() { // Get weapon name
    return m_weapon->GetName(); // Return weapon name
}

ostream& operator<<(ostream& os, Hero& hero) { // Output operator
    os << "Hero: " << hero.GetName() << ", Health: " << hero.GetHealth(); // Output hero name and health
    return os;
}
