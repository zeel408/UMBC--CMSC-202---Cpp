#include "Metro.h"
#include <fstream>
#include <iostream>

// Constructor
Metro::Metro() {}

// Load lines from the input file
void Metro::LoadLines(const std::string& filename) {
    std::ifstream inFile(filename);
    if (!inFile) {
        std::cerr << "Error opening file: " << filename << std::endl;
        return;
    }
    std::string lineName;
    while (std::getline(inFile, lineName)) {
        Line newLine;
        int numberOfStops;
        inFile >> numberOfStops;
        inFile.ignore(); // Ignore the newline after the number

        for (int i = 0; i < numberOfStops; ++i) {
            int stopNumber;
            std::string stopName;
            inFile >> stopNumber;
            inFile.ignore();
            std::getline(inFile, stopName);
            newLine.AddStop(stopNumber, stopName);
        }
        m_lines.push_back(newLine);
    }
}

// Load passengers from the input file
void Metro::LoadPassengers(const std::string& filename) {
    std::ifstream inFile(filename);
    if (!inFile) {
        std::cerr << "Error opening file: " << filename << std::endl;
        return;
    }
    std::string name, start, end;
    while (inFile >> name >> start >> end) {
        Passenger newPassenger(name, start, end);
        m_passengers.push_back(newPassenger);
    }
}

// Print passenger details on a specific line
void Metro::PrintPassengers(const std::string& lineName) {
    for (const auto& passenger : m_passengers) {
        std::cout << "Passenger: " << passenger.GetName() 
                  << ", Starting at: " << passenger.GetStart() 
                  << ", Ending at: " << passenger.GetEnd() << std::endl;
    }
}

// Calculate earnings per line
double Metro::CalculateEarnings(const std::string& lineName) {
    double earnings = 0.0;
    for (const auto& passenger : m_passengers) {
        int distance = GetDistanceForPassenger(passenger, lineName);
        if (distance > 0) {
            earnings += distance * 1.25; // $1.25 per stop
        }
    }
    return earnings;
}

// Helper function to get distance for a passenger
int Metro::GetDistanceForPassenger(const Passenger& passenger, const std::string& lineName) {
    for (const auto& line : m_lines) {
        if (line.GetLineName() == lineName) {
            return line.CalculateDistance(passenger.GetStart(), passenger.GetEnd());
        }
    }
    return -1;
}
