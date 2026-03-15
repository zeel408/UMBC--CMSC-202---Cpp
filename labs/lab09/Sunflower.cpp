#include "Sunflower.h"

// Default constructor
Sunflower::Sunflower() : Organism(), m_petalColor("") {}

// Parameterized constructor
Sunflower::Sunflower(string species, string foodChainLevel, string petalColor)
    : Organism(species, foodChainLevel), m_petalColor(petalColor) {}

// Description method
void Sunflower::Description() {
    cout << "The Sunflower blooms with " << m_petalColor << " petals this spring!" << endl;
}

// Getter for m_petalColor
string Sunflower::GetPetalColor() {
    return m_petalColor;
}

// Setter for m_petalColor
void Sunflower::SetPetalColor(string petalColor) {
    m_petalColor = petalColor;
}