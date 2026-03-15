#include "Mandarin.h"

Mandarin::Mandarin(string name, int health, int damage, string desc)
    : Enemy(name, health, damage, desc) {}

int Mandarin::SpecialAttack() {
    return MANDARIN_SPECIAL;
}