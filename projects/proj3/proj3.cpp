/*****************************************
** File:  proj3.cpp
** Project: CMSC 202 Project 3
** Author: Zeel Patel 
** Date: 10/30/2024
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description: This file is the main driver for the Metro class.
 It reads in two files, one with the stations and lines and the other with the passengers. 
 It then creates a Metro object and runs the simulation.
**
**
***********************************************/
#include "Metro.h"
#include <iostream>
using namespace std;

int main (int argc, char* argv[]) {
  if (argc < 3) {
    cout << "You are missing data files." << endl;
    cout << "Expected usage ./proj3 proj3_stations.txt proj3_data1.txt" << endl;
    cout << "File 1 should be a file with one or more Metro Lines" << endl;
    cout << "File 2 should be a file of passengers" << endl;
  }
  else {
    Metro M = Metro(argv[1], argv[2]);
  }
  return 0;
}