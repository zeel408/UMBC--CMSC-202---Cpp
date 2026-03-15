/* 
Name : Zeel Patel 
Class: CMSC 202 
Date: 9/15/2024
Email: Zeelp1@umbc.edu
Project 1 : Spot The Difference
Description : Create a program to read a file of coordinates and symbols to generate ASCII art. The player guesses the changed character using row/column inputs. The game indicates success or prompts to guess again. After a correct guess, the player can load a new file, display the picture, play again, or quit.
*/

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip> // Added for setw
#include <ctime>
#include <cstdlib>

using namespace std;

const int Rows = 10;
const int Columns = 21;

// Function prototypes
void loadFile(const string& fileName, char arr[Rows][Columns]);
void displayArt(const char arr[Rows][Columns]);
void clearArray(char arr[Rows][Columns]);
void playGame(const char arr[Rows][Columns]);
void guessChange(const char arr[Rows][Columns], const char modifiedArr[Rows][Columns]);
int mainMenu();

int main() {
    char picture[Rows][Columns];
    clearArray(picture);
    bool fileLoaded = false;
    int choice;

    srand(static_cast<unsigned int>(time(0))); // Seed the random number generator once

    cout << "Welcome to the Spot The Difference Game" << endl;

    do {
        choice = mainMenu();

        // Switch statement replaces the if-else block
        switch (choice) {
            case 1: {
                string fileName;
                cout << "What is the name of the data file to import?" << endl;
                cin >> fileName;
                loadFile(fileName, picture);
                fileLoaded = true;
                break;
            }
            case 2:
                if (fileLoaded) {
                    displayArt(picture);
                } else {
                    cout << "No file loaded." << endl;
                }
                break;
            case 3:
                if (fileLoaded) {
                    playGame(picture);
                } else {
                    cout << "No file loaded." << endl;
                }
                break;
            case 4:
                cout << "Thank you for playing the Spot The Difference Game" << endl;
                break;
            default:
                cout << "Invalid choice, please try again." << endl;
                break;
        }
    } while (choice != 4);

    return 0;
}

void clearArray(char arr[Rows][Columns]) {
    for (int i = 0; i < Rows; ++i) {
        for (int j = 0; j < Columns; ++j) {
            arr[i][j] = ' ';
        }
    }
}

void loadFile(const string& fileName, char arr[Rows][Columns]) {
    ifstream file(fileName);
    if (!file) {
        cout << "File not found." << endl;
        return;
    }
    int row, col;
    char ch;
    while (file >> row >> col >> ch) {
        if (row >= 0 && row < Rows && col >= 0 && col < Columns) {
            arr[row][col] = ch;
        }
    }
    file.close();
    cout << "Done" << endl;
}

void displayArt(const char arr[Rows][Columns]) {
    cout << "     "; // 5 spaces for initial padding
    for (int i = 0; i < Columns; ++i) {
        cout << setw(3) << i; // Fixed width for each column
    }
    cout << endl;

    for (int i = 0; i < Rows; ++i) {
        cout << " " << setw(2) << i << " "; // Fixed width for row labels
        for (int j = 0; j < Columns; ++j) {
            cout << " " << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void playGame(const char arr[Rows][Columns]) {
    char modifiedArr[Rows][Columns];
    // Copy original array to modifiedArr
    for (int i = 0; i < Rows; ++i) {
        for (int j = 0; j < Columns; ++j) {
            modifiedArr[i][j] = arr[i][j];
        }
    }

    // Select a random row and column to modify
    int randRow = rand() % Rows;
    int randCol = rand() % Columns;
    char originalChar = modifiedArr[randRow][randCol];
    char newChar;

    // Ensure the new character is different
    do {
        newChar = static_cast<char>(rand() % (126 - 33 + 1) + 33);
    } while (newChar == originalChar);

    modifiedArr[randRow][randCol] = newChar;

    // Display original and modified art
    cout << "\nOriginal Art:" << endl;
    displayArt(arr);
    cout << "\nModified Art:" << endl;
    displayArt(modifiedArr);

    // Prompt user to guess the change
    guessChange(arr, modifiedArr);
}

void guessChange(const char arr[Rows][Columns], const char modifiedArr[Rows][Columns]) {
    int guessRow, guessCol;
    while (true) {
        cout << "What row is the change in?" << endl;
        cin >> guessRow;
        cout << "What column is the change in?" << endl;
        cin >> guessCol;

        if (guessRow >= 0 && guessRow < Rows && guessCol >= 0 && guessCol < Columns) {
            if (arr[guessRow][guessCol] != modifiedArr[guessRow][guessCol]) {
                cout << "You are correct!" << endl;
                break;
            } else {
                cout << "That is incorrect!" << endl;
            }
        } else {
            cout << "Invalid coordinates. Please try again." << endl;
        }
    }
}

// Updated mainMenu with input validation
int mainMenu() {
    int choice;
    do {
        cout << "\nWhat would you like to do?" << endl;
        cout << "1. Load ASCII Art from File" << endl;
        cout << "2. Display Art" << endl;
        cout << "3. Play Game" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice < 1 || choice > 4) {
            cout << "Invalid choice, please select an option between 1 and 4." << endl;
        }
    } while (choice < 1 || choice > 4);

    return choice;
}
