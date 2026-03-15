/*****************************************
** File:  Metro.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 10/30/2024
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description: This file contains the implementation for the Metro class.
** The Metro class is responsible for managing the metro lines and passengers.
**
**
***********************************************/
#include "Metro.h"


// Default Constructor
Metro::Metro() {
    m_fileLines = "proj3_stations.txt";
    m_filePass = "proj3_data0.txt";
    LoadLines();
    LoadPasses();
    MainMenu();
}

// Overloaded Constructor
Metro::Metro(string fileLine, string filePass) {
    m_fileLines = fileLine;
    m_filePass = filePass;
    LoadLines();
    LoadPasses();
    MainMenu();
}

// Destructor
Metro::~Metro() {
    // Delete Lines
    for (unsigned int i = 0; i < m_lines.size(); i++) {
        delete m_lines[i];
    }
    m_lines.clear();

    // Delete Passengers
    for (unsigned int i = 0; i < m_passengers.size(); i++) {
        delete m_passengers[i];
    }
    m_passengers.clear();
}

// Loads metro lines from file
void Metro::LoadLines() {
    ifstream inputFile(m_fileLines.c_str());
    if (!inputFile.is_open()) {
        cout << "Error opening file: " << m_fileLines << endl;
        exit(1);
    }

    // Create Line objects for each line name in order
    m_lines.push_back(new Line("red"));    // Index 0
    m_lines.push_back(new Line("green"));  // Index 1
    m_lines.push_back(new Line("blue"));   // Index 2
    m_lines.push_back(new Line("yellow")); // Index 3
    m_lines.push_back(new Line("silver")); // Index 4
    m_lines.push_back(new Line("orange")); // Index 5

    // Number of stops for each line in order
    int lineStops[NUM_LINES] = {27, 21, 28, 13, 34, 26};

    string line;
    int currentLineIndex = 0; // Start with red line
    int stopsAdded = 0;       // Number of stops added to current line

    while (getline(inputFile, line)) {
        // Each line represents one stop in the format: stopNumber,stopName
        size_t commaPos = line.find(',');
        if (commaPos != string::npos) {
            // We don't need the stop number from the file, so we can ignore it
            string stopName = line.substr(commaPos + 1);

            // Add stop to current line
            stopsAdded++;
            int stopNumber = stopsAdded; // Stops are numbered sequentially per line
            m_lines[currentLineIndex]->AddStop(stopNumber, stopName);

            // Check if we've added all stops for the current line
            if (stopsAdded == lineStops[currentLineIndex]) {
                // Move to the next line
                currentLineIndex++;
                stopsAdded = 0;
            }

            // Safety check in case the file has more stops than expected
            if (currentLineIndex >= NUM_LINES) {
                break; // We've processed all lines
            }
        }
    }
    inputFile.close();
}

// Loads passengers from file
void Metro::LoadPasses() {
    ifstream inputFile(m_filePass.c_str());
    if (!inputFile.is_open()) {
        cout << "Error opening file: " << m_filePass << endl;
        exit(1);
    }
    string line;
    while (getline(inputFile, line)) {
        // Each line represents one passenger
        // Format: number,line,startLocation,finalDestination
        size_t pos1 = line.find(',');
        if (pos1 == string::npos) continue;
        size_t pos2 = line.find(',', pos1 + 1);
        if (pos2 == string::npos) continue;
        size_t pos3 = line.find(',', pos2 + 1);
        if (pos3 == string::npos) continue;

        string numberStr = line.substr(0, pos1);
        string lineName = line.substr(pos1 + 1, pos2 - pos1 - 1);
        string startLocation = line.substr(pos2 + 1, pos3 - pos2 - 1);
        string finalDestination = line.substr(pos3 + 1);

        int number = stoi(numberStr);

        // Create Passenger
        Passenger* newPassenger = new Passenger(number, lineName, startLocation, finalDestination);
        m_passengers.push_back(newPassenger);
    }
    inputFile.close();
}

// Returns the index of the line based on the name
int Metro::LineToIndex(string name) {
    for (unsigned int i = 0; i < m_lines.size(); i++) {
        if (m_lines[i]->GetLineName() == name) {
            return i;
        }
    }
    return -1; // Not found
}

// Main menu for user interaction
void Metro::MainMenu() {
    int choice = 0;
    do {
        cout << endl;
        cout << "*********************************" << endl;
        cout << "Welcome to the Washington DC Metro" << endl;
        cout << "What would you like to do?: " << endl;
        cout << "1. Display Lines" << endl;
        cout << "2. Display Passengers by Line" << endl;
        cout << "3. Calculate Earnings by Line" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        while (cin.fail() || choice < 1 || choice > 4) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid choice. Please enter a number between 1 and 4." << endl;
            cout << "Enter your choice: ";
            cin >> choice;
        }
        switch (choice) {
            case 1:
                DisplayLines();
                break;
            case 2:
                DisplayPassengers();
                break;
            case 3:
                CalcEarnings();
                break;
            case 4:
                cout << "Thank you for using the Metro" << endl;
                break;
            default:
                break;
        }
    } while (choice != 4);
}

// Displays details of each line
void Metro::DisplayLines() {
    for (unsigned int i = 0; i < m_lines.size(); i++) {
        m_lines[i]->PrintLineDetails();
    }
}

// Displays passengers grouped by line
void Metro::DisplayPassengers() {
    for (unsigned int i = 0; i < m_lines.size(); i++) {
        string lineName = m_lines[i]->GetLineName();
        cout << "*** " << lineName << " Line ***" << endl;
        cout << "Passengers: " << endl;
        bool hasPassengers = false;
        for (unsigned int j = 0; j < m_passengers.size(); j++) {
            if (m_passengers[j]->GetLine() == lineName) {
                m_passengers[j]->DisplayPassenger();
                hasPassengers = true;
            }
        }
        if (!hasPassengers) {
            cout << "No passengers on this line." << endl;
        }
        cout << endl;
    }
}

// Calculates and displays earnings for each line
void Metro::CalcEarnings() {
    for (unsigned int i = 0; i < m_lines.size(); i++) {
        string lineName = m_lines[i]->GetLineName();
        int totalStops = 0;
        for (unsigned int j = 0; j < m_passengers.size(); j++) {
            if (m_passengers[j]->GetLine() == lineName) {
                int distance = m_lines[i]->CalculateDistance(m_passengers[j]->GetStartLocation(), m_passengers[j]->GetFinalDestination());
                totalStops += distance;
            }
        }
        double earnings = totalStops * PER_STOP;
        cout << "**" << lineName << " Line Total Earnings**" << endl;
        cout << "$" << fixed << setprecision(2) << earnings << endl;
        cout << "Total Stops:" << totalStops << endl << endl;
    }
}
