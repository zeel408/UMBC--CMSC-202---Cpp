#include "Chainsaw.h"
#include <cstdlib> // for rand()
#include <cmath> // for floor()

Chainsaw::Chainsaw(int damage) : Weapon(damage) {}

int Chainsaw::SpecialAttack() {
    int min_damage = std::floor(GetDamage() / 2.0);
    int max_damage = std::floor(GetDamage() * 2.5);
    return rand() % (max_damage - min_damage + 1) + min_damage;
}

string Chainsaw::GetName() {
    return "Chainsaw";
}