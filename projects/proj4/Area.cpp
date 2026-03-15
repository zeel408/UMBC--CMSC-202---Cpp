/*****************************************
** File:  Area.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description:  This file contains the implementation for the Area class
** This class is used to create an Area object that will be used in the game
** The Area object will contain an ID, name, description, and the directions
**
**
***********************************************/
#include "Area.h"
#include <iostream>

Area::Area(int id, string name, string description, int north, int east, int south, int west) // Constructor
    : m_ID(id), m_name(name), m_desc(description) { // Initialize the variables
    m_direction[0] = north; // Set the directions
    m_direction[1] = east; // Set the directions
    m_direction[2] = south; //  Set the directions
    m_direction[3] = west;
}

string Area::GetName() { // Get the name of the area
    return m_name; // Return the name of the area
}

int Area::GetID() { // Get the ID of the area
    return m_ID; // Return the ID of the area
}

string Area::GetDesc() {
    return m_desc; // Return the description of the area
}

int Area::CheckDirection(char myDirection) {
  if (myDirection == 'n' || myDirection == 'N') {
    return m_direction[0];
  } else if (myDirection == 'e' || myDirection == 'E') { // Check the direction
    return m_direction[1]; // Return the direction
  } else if (myDirection == 's' || myDirection == 'S') { // Check the direction
    return m_direction[2]; // Return the direction
  } else if (myDirection == 'w' || myDirection == 'W') {
    return m_direction[3];
  } else {
    return -1; // Invalid direction
  }
}


void Area::PrintArea() { // Print the area
    cout << m_name << endl; // Print the name of the area
    cout << m_desc << endl; // Print the description of the area
    cout << "Possible Exits: "; // Print the possible exits
    if (m_direction[0] != -1) cout << "N" << endl; // Print the possible exits
    if (m_direction[1] != -1) cout << "E" << endl; // Print the possible exits
    if (m_direction[2] != -1) cout << "S" << endl; // Print the possible exits
    if (m_direction[3] != -1) cout << "W" << endl;
}
