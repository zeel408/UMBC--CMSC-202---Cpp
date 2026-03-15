#include "Mannequin.h"

Mannequin::Mannequin(string name, int health, int damage, string desc)
    : Enemy(name, health, damage, desc) {}

int Mannequin::SpecialAttack() {
    return MANNEQUIN_SPECIAL;
}