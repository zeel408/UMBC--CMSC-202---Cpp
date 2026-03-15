#include "Line.h"
#include <iostream>

// Constructor to initialize Line object
Line::Line() 
    : m_head(nullptr), m_tail(nullptr), m_lineName(""), m_totalStops(0) {}

// Destructor to deallocate memory
Line::~Line() {
    Stop* current = m_head;
    while (current != nullptr) {
        Stop* toDelete = current;
        current = current->GetNext();
        delete toDelete;
    }
}

// Get line name
std::string Line::GetLineName() const {
    return m_lineName;
}

// Add a new stop to the line
void Line::AddStop(int number, const std::string& name) {
    Stop* newStop = new Stop(number, name);
    if (m_head == nullptr) { // First stop
        m_head = newStop;
        m_tail = newStop;
    } else { // Add to the end of the line
        m_tail->SetNext(newStop);
        m_tail = newStop;
    }
    m_totalStops++;
}

// Calculate distance between two stops
int Line::CalculateDistance(int start, int stop) {
    int distance = 0;
    Stop* current = m_head;

    while (current != nullptr) {
        if (current->GetNumber() == start) {
            // Start counting distance
            while (current != nullptr && current->GetNumber() != stop) {
                distance++;
                current = current->GetNext();
            }
            return (current != nullptr) ? distance + 1 : -1; // +1 for the stop itself
        }
        current = current->GetNext();
    }
    return -1; // Start stop not found
}

// Print line details
void Line::PrintLineDetails() const {
    Stop* current = m_head;
    while (current != nullptr) {
        std::cout << "Stop Number: " << current->GetNumber() 
                  << ", Name: " << current->GetName() << std::endl;
        current = current->GetNext();
    }
}
