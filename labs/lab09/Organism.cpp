#include "Organism.h"

// Default constructor
Organism::Organism() : m_species(""), m_foodChainLevel("") {}

// Parameterized constructor
Organism::Organism(string species, string foodChainLevel)
    : m_species(species), m_foodChainLevel(foodChainLevel) {}

// Description method
void Organism::Description() {
    cout << "The " << m_species << " is a " << m_foodChainLevel << "." << endl;
}

// Getter for m_species
string Organism::GetSpecies() {
    return m_species;
}

// Getter for m_foodChainLevel
string Organism::GetFoodChainLevel() {
    return m_foodChainLevel;
}

// Setter for m_species
void Organism::SetSpecies(string species) {
    m_species = species;
}

// Setter for m_foodChainLevel
void Organism::SetFoodChainLevel(string foodChainLevel) {
    m_foodChainLevel = foodChainLevel;
}