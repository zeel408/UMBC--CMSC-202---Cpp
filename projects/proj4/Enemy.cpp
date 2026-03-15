/*****************************************
** File:  Enemy.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  This file contains the implementation for the Enemy class, which is a class that represents an enemy in a game.
**
**
***********************************************/
#include "Enemy.h"
#include <iostream>

Enemy::Enemy(string name, int health, int damage, string desc)  //constructor
    : m_name(name), m_health(health), m_damage(damage), m_desc(desc) {} //constructor

Enemy::~Enemy() {}

int Enemy::Attack() { //returns damage

    return m_damage;
}

int Enemy::GetHealth() { //returns health
    return m_health;
}

void Enemy::SetHealth(int health) { //sets health
    m_health = health;
}

int Enemy::GetDamage() { //returns damage
    return m_damage;
}

string Enemy::GetDesc() { //returns description
    return m_desc;
}

string Enemy::GetName() { //returns name
    return m_name;
}

ostream& operator<<(ostream& os, Enemy& enemy) { //overloaded operator
  os << enemy.GetName() << ": Health: " << enemy.GetHealth() << ", Damage: " << enemy.GetDamage(); //prints out name, health, and damage //prints out name, health, and damage
  return os;
}


