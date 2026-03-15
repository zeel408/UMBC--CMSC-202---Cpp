#include "Stop.h"

// Constructor to initialize Stop object
Stop::Stop(int number, const std::string& name)
    : m_number(number), m_name(name), m_next(nullptr) {}

// Destructor
Stop::~Stop() {}

// Accessor for stop number
int Stop::GetNumber() const {
    return m_number;
}

// Accessor for stop name
std::string Stop::GetName() const {
    return m_name;
}

// Accessor for next stop
Stop* Stop::GetNext() const {
    return m_next;
}

// Mutator for next stop
void Stop::SetNext(Stop* next) {
    m_next = next;
}
