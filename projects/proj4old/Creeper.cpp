#include "Creeper.h"

Creeper::Creeper(string name, int health, int damage, string desc)
    : Enemy(name, health, damage, desc) {}

int Creeper::SpecialAttack() {
    return CREEPER_SPECIAL;
}