/*****************************************
** File:   Passenger.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 10/30/2024
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description: This file contains the implementation for the Passenger class.
** This class is used to create Passenger objects that will be used in the Train class.
** The Passenger class contains a default constructor, overloaded constructor, and
**
**
***********************************************/
#include "Passenger.h"

// Default Constructor
Passenger::Passenger() {
    m_number = -1;
    m_line = "";
    m_startLocation = "";
    m_finalDestination = "";
}

// Overloaded Constructor
Passenger::Passenger(int number, string line, string startLocation, string finalDestination) {
    m_number = number;
    m_line = line;
    m_startLocation = startLocation;
    m_finalDestination = finalDestination;
}

// Returns passenger number
int Passenger::GetNumber() {
    return m_number;
}

// Returns passenger line
string Passenger::GetLine() {
    return m_line;
}

// Returns starting location
string Passenger::GetStartLocation() {
    return m_startLocation;
}

// Returns final destination
string Passenger::GetFinalDestination() {
    return m_finalDestination;
}

// Displays passenger information
void Passenger::DisplayPassenger() {
    cout << "Passenger " << m_number << ": " << m_startLocation << " to " << m_finalDestination << endl;
}
