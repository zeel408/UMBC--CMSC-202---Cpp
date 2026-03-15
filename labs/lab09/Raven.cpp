#include "Raven.h"
#include <cstdlib>
#include <ctime>

// Default constructor
Raven::Raven() : Organism(), m_prey(nullptr), m_wingSpan(0.0) {}

// Parameterized constructor
Raven::Raven(string species, string foodChainLevel, string* prey, double wingSpan)
    : Organism(species, foodChainLevel), m_prey(prey), m_wingSpan(wingSpan) {}

// Hunt method
void Raven::Hunt() {
    // Always select "Beetle" as the prey
    cout << "The Raven eats a Beetle with its " << m_wingSpan << "ft. wingspan!" << endl;
}

// Getter for m_prey
string* Raven::GetPrey() {
    return m_prey;
}

// Getter for m_wingSpan
double Raven::GetWingSpan() {
    return m_wingSpan;
}

// Setter for m_prey
void Raven::SetPrey(string* prey) {
    m_prey = prey;
}

// Setter for m_wingSpan
void Raven::SetWingSpan(double wingSpan) {
    m_wingSpan = wingSpan;
}