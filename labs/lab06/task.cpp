#include "task.h"

// Define the URGENCY_CODE enum here
enum URGENCY_CODE { IMMEDIATE, SOON, DISTANT };

// Default constructor
Task::Task() : m_name(""), m_urgency(DISTANT) {}

// Overloaded constructor
Task::Task(string name, int urgency) : m_name(name), m_urgency(urgency) {}

// GetName() returns the name of the task to be accomplished
string Task::GetName() {
    return m_name;
}

// GetUrgency() returns a code representing the urgency of the task
int Task::GetUrgency() {
    return m_urgency;
}

// SetName() sets m_name to name
void Task::SetName(string name) {
    m_name = name;
}

// SetUrgency() sets m_urgency to urgency
void Task::SetUrgency(int urgency) {
    m_urgency = urgency;
}