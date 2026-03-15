/*****************************************
** File:   Line.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 10/30/2024
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description: This file contains the implementation for the Line class.
**
**
***********************************************/
#include "Line.h"
#include <iostream>
using namespace std;

// Default Constructor
Line::Line() {
    m_head = nullptr;
    m_tail = nullptr;
    m_lineName = "";
    m_totalStops = 0;
}

// Overloaded Constructor
Line::Line(string lineName) {
    m_head = nullptr;
    m_tail = nullptr;
    m_lineName = lineName;
    m_totalStops = 0;
}

// Destructor
Line::~Line() {
    Stop* current = m_head;
    while (current != nullptr) {
        Stop* toDelete = current;
        current = current->GetNext();
        delete toDelete;
    }
    m_head = nullptr;
    m_tail = nullptr;
    m_totalStops = 0;
}

// Returns the name of the line
string Line::GetLineName() {
    return m_lineName;
}

// Adds a stop at the end of the line
void Line::AddStop(int number, string name) {
    Stop* newStop = new Stop(number, name);
    if (m_tail != nullptr) {
        m_tail->SetNext(newStop);
    } else {
        m_head = newStop;
    }
    m_tail = newStop;
    m_totalStops++;
}

// Calculates the number of stops between two stations (inclusive)
int Line::CalculateDistance(string start, string stop) {
    Stop* current = m_head;
    int distance = 0;
    bool counting = false;
    while (current != nullptr) {
        if (current->GetName() == start) {
            counting = true;
        }
        if (counting) {
            distance++;
        }
        if (current->GetName() == stop && counting) {
            break;
        }
        current = current->GetNext();
    }
    return distance;
}

// Prints details of all stops on the line
void Line::PrintLineDetails() {
    cout << "**" << m_lineName << " Line Stops**" << endl;
    Stop* current = m_head;
    while (current != nullptr) {
        cout << current->GetNumber() << ". " << current->GetName() << "(" << m_lineName << ")" << endl;
        current = current->GetNext();
    }
    cout << endl;
}