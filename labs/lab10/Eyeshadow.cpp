#include "Eyeshadow.h"

// Default Constructor
Eyeshadow::Eyeshadow() {
    SetType("Eyeshadow");
}

// Overloaded Constructor
Eyeshadow::Eyeshadow(string brand, string palette, string shade) {
    SetType("Eyeshadow");
    m_brand = brand;
    m_palette = palette;
    m_shade = shade;
}

// Destructor
Eyeshadow::~Eyeshadow() {}

// DescribeMe() - gives description of given eyeshadow
void Eyeshadow::DescribeMe() {
    cout << "It’s a " << m_brand << " eyeshadow from the palette " << m_palette << ", in the shade " << m_shade << "." << endl;
}

// ApplyMe() - applies eyeshadow
void Eyeshadow::ApplyMe() {
    cout << "You brush a layer onto your eyelids." << endl;
}