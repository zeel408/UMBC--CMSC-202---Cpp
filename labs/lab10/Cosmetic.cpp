#include "Cosmetic.h"

// Constructor
Cosmetic::Cosmetic() {}

// Destructor
Cosmetic::~Cosmetic() {}

// PrintType() - Prints object's type
void Cosmetic::PrintType() {
    cout << "This object is " << GetType() << endl;
}

// GetType() - returns type
string Cosmetic::GetType() {
    return m_type;
}

// SetType() - sets value of type
void Cosmetic::SetType(string type) {
    m_type = type;
}