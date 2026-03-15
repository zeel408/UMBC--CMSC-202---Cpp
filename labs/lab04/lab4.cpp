/*****************************************
 ** File:    lab4.cpp
 ** Project: CMSC 202 Lab 4, Fall 2024
 **
 ** Lab 4 involves passing data to void functions
 ** by reference and by using pointers.
 **
 ***********************************************/
#include<iostream>
using namespace std;

// Define the constant
const double CONVERTER = 100.0;

// Function Prototypes
void toMeters(double &length);
void toCentimeters(double *length);

//Main is provided
int main(){
  double length = 0.0; // Input for converting
  int choice = 0; // Menu choice

  cout << "Welcome to Length Conversion tool " << endl;
 
  do {
    cout << "Please select below: " << endl;
    cout << "1. Convert from centimeters to meters" << endl;
    cout << "2. Convert from meters to centimeters" << endl;
    cout << "3. Exit"<< endl;
    cin >> choice; 
    
    // Check for validation
    while (choice < 1 || choice > 3) {
        cout << "\nInvalid selection. Please re-enter: " << endl;
        cin >> choice;
    }

    if (choice == 1){
      cout << "\nLength in centimeters: ";
      cin >> length;
      toMeters(length); //function call
      cout << "Length in meters: " << length << endl;
    }
    
    if (choice == 2){
      cout << "\nLength in meters: ";
      cin >> length;
      toCentimeters(&length); //function call
      cout << "Length in centimeters: " << length << endl;
    }
    
    cout << endl;
    
  } while(choice != 3);
  
  cout << "Have a good one!" << endl;  
  return 0;
}


// Convert from centimeters to meters using pass by reference
void toMeters(double &length) {
    if (length < 0) {
        cout << "The length cannot be below zero." << endl;
	length /= CONVERTER;
    }else {
      length /= CONVERTER;
    }
}

// Convert from meters to centimeters using pointers
void toCentimeters(double *length) {
    *length *= CONVERTER;
}
