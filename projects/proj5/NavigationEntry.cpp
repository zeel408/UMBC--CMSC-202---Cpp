/*****************************************
** File:   NavigationEntry.cpp
** Project: CMSC 202 Project 5
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description: This file contains the implementation for the NavigationEntry class
** This class is used to store the URL and timestamp of a website visited by the user
** This class also contains the implementation for the overloaded << operator
**
**
***********************************************/
#include <iostream>
#include <iomanip>
#include "NavigationEntry.h"

// Default constructor
NavigationEntry::NavigationEntry() : m_url(""), m_timeStamp(0) {} // Default constructor

// Overloaded constructor
NavigationEntry::NavigationEntry(const string& url, const int& timestamp) : m_url(url), m_timeStamp(timestamp) {} // Overloaded constructor

string NavigationEntry::GetURL() const { // GetURL
    return m_url;
}

int NavigationEntry::GetTimeStamp() const { // GetTimeStamp
    return m_timeStamp;
}

void NavigationEntry::SetURL(const string& url) { // SetURL
    m_url = url;
}

void NavigationEntry::SetTimeStamp(const int& time) { // SetTimeStamp
    m_timeStamp = time;
}

bool NavigationEntry::IsEmpty() const { // IsEmpty
    return m_url.empty();
}

ostream& operator<<(ostream& os, NavigationEntry& entry) {
    os << "URL:" << entry.GetURL() << " Visited On: " << entry.DisplayTimeStamp(entry.GetTimeStamp()); // Output the URL and timestamp
    return os;
}
