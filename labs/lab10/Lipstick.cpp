#include "Lipstick.h"

// Default Constructor
Lipstick::Lipstick() {
    SetType("Lipstick");
}

// Overloaded Constructor
Lipstick::Lipstick(string brand, string name, string shade) {
    SetType("Lipstick");
    m_brand = brand;
    m_name = name;
    m_shade = shade;
}

// Destructor
Lipstick::~Lipstick() {}

// DescribeMe() - gives description of given lipstick
void Lipstick::DescribeMe() {
    cout << "It’s a " << m_brand << " lipstick named " << m_name << " in the shade " << m_shade << "." << endl;
}

// ApplyMe() - applies lipstick
void Lipstick::ApplyMe() {
    cout << "You swipe a layer onto your lips." << endl;
}