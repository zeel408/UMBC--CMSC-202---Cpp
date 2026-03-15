/*****************************************
** File:    Stop.cpp
** Project: CMSC 202 Project 3, Fall 2021
** Author:  Zeel Patel
** Date:    10/30/2024
** Section: 24
** E-mail:  zeelp1@umbc.edu
**
** This file contains the implementation of the Stop class.
** The Stop class represents a stop in the Washington DC Metro system,
** including its number, name, and the next stop in the linked list.
**
***********************************************/

#include "Stop.h"
#include <string>

using namespace std;

// Default constructor
Stop::Stop() : m_number(-1), m_name(""), m_next(nullptr) {}

// Parameterized constructor
Stop::Stop(int number, const string& name) : m_number(number), m_name(name), m_next(nullptr) {}

// Returns the number of the stop
int Stop::GetNumber() const {
    return m_number;
}

// Returns the name of the stop
string Stop::GetName() const {
    return m_name;
}

// Returns a pointer to the next stop
Stop* Stop::GetNext() {
    return m_next;
}

// Sets the pointer to the next stop
void Stop::SetNext(Stop* newStop) {
    m_next = newStop;
}