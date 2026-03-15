/*****************************************
 ** File:    lab3.cpp
 ** Project: CMSC 202 Lab 3, Fall 2023
 **
 ** Lab 3 involves using arrays. In this file you need to
 ** implement the IsUnique() and getLargestNum() functions 
 ***********************************************/

#include <iostream>
using namespace std;

// Global Constants
const int NUM_NUMBERS = 4; // Size of array and count of numbers to read

// Function Name: isUnique
// Pre-conditions: Requires a new number, and an array of numbers
// Post-conditions: Returns true if the new number is not in the array, else false
bool isUnique(int, int[]);

// Function Name: getLargestNum
// Pre-conditions: Requires an array
// Post-conditions: Returns the largest number in the array
int getLargestNum(int[]);

// Implement main HERE*********
int main() {
  int myArray[NUM_NUMBERS]; // Declare array (myArray) with garbage values
  int input, count = 0;

  // Populate Array with unique, non-zero numbers from user for size NUM_NUMBERS
  while (count < NUM_NUMBERS) {
    cout << "Enter a unique number (not including 0): ";
    cin >> input;

    if (input == 0) {
      cout << "0 is an invalid input, try another number." << endl;
      continue;
    }

    if (!isUnique(input, myArray)) {
      cout << "This number already exists in the array, try another number." << endl;
      continue;
    }

    myArray[count] = input;
    count++;
  }

  // Iterate through array and display all numbers (not sorted)
  cout << "Numbers in the array: ";
  for (int i = 0; i < NUM_NUMBERS; i++) {
    cout << myArray[i] << " ";
  }
  cout << endl;

  // Display largest number in array using getLargestNum
  cout << "The largest number in the array is: " << getLargestNum(myArray) << endl;

  return 0;
}

// Implementation of function that checks input uniqueness (true if unique else false)
bool isUnique(int input, int array1[]) {
  // Parses through array and checks if passed value exists in array already
  for (int i = 0; i < NUM_NUMBERS; i++) {
    if (input == array1[i])
      return false;
  }
  return true;
}

// Implement getLargestNum here
// Function that returns the largest number in an array
int getLargestNum(int array1[]) {
  int largest = array1[0];
  for (int i = 1; i < NUM_NUMBERS; i++) {
    if (array1[i] > largest) {
      largest = array1[i];
    }
  }
  return largest;
}