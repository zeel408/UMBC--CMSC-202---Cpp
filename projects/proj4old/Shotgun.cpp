#include "Shotgun.h"
#include <cstdlib> // for rand()

Shotgun::Shotgun(int damage) : Weapon(damage) {}

int Shotgun::SpecialAttack() {
    int damage = rand() % GetDamage() + 1;
    return damage * 2;
}

string Shotgun::GetName() {
    return "Shotgun";
}