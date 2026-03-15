#include "Plank.h"
#include <cstdlib> // for rand()

Plank::Plank(int damage) : Weapon(damage) {}

int Plank::SpecialAttack() {
    int damage1 = rand() % GetDamage() + 1;
    int damage2 = rand() % GetDamage() + 1;
    return damage1 + damage2;
}

string Plank::GetName() {
    return "Plank";
}