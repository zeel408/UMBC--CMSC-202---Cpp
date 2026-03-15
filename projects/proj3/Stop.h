#ifndef STOP_H // Correct header guard
#define STOP_H

#include <string> // Make sure to include the string header
#include <fstream>
#include <iostream>

class Stop {
public:
    // Default constructor
    Stop();
    
    // Overloaded constructor
    Stop(int number, const std::string& name); // Use const std::string& for efficiency
    
    // Returns the number of the stop
    int GetNumber() const; // Added const qualifier

    // Returns the name of the stop
    std::string GetName() const; // Added const qualifier

    // Returns a pointer to the next stop
    Stop* GetNext();

    // Sets the pointer to the next stop
    void SetNext(Stop* newStop);

private:
    int m_number; // Number of the stop
    std::string m_name; // Name of the stop (train station)
    Stop* m_next; // Pointer to the next stop
};

#endif // STOP_H
