/* 
Name : Zeel Patel 
class: CMSC 202 
Date: 9/15/2024
Email: Zeelp1@umbc.edu
project 1 : Spot The Difference
Description : create a file to develop the code to read a file of coordination , where one character then guesses which character has changed using a simple row/column guess. 
The game will either indicate that the user has successfully identified the changed character, or it will re-prompt them to guess again.
After the player has successfully guessed the correct location of the difference, the player is able to load a new file, display the picture again, play the game again using 
the same picture, or quit
*/

// Include standard libraries
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Constants
const int Rows = 10;
const int Columns = 21;

// Function prototypes
void loadFile(const string& fileName, char arr[Rows][Columns]);
void displayArt(char arr[Rows][Columns]);
void clearArray(char arr[Rows][Columns]);
void playGame(char arr[Rows][Columns]);
void guessChange(char arr[Rows][Columns], char modifiedArr[Rows][Columns]);
int mainMenu();

// Main function
int main() {
    // Setups the constants and variables
    char picture[Rows][Columns];
    clearArray(picture);
    bool fileLoaded = false;
    int choice;

    cout << "Welcome to the Spot The Difference Game" << endl; // Welcome message

    do {
        // Calls the mainMenu function to display the menu and get the user's choice
        choice = mainMenu();

        // Switch statement replaces the if-else block
        switch (choice) {
            case 1: {
                // case 1
                string fileName;
                cout << "What is the name of the data file to import?" << endl;
                cin >> fileName;
                loadFile(fileName, picture);
                fileLoaded = true;
                break;
            }
            case 2:
                // case 2
                if (fileLoaded) {
                    displayArt(picture);
                } else {
                    cout << "No file loaded." << endl;
                }
                break;
            case 3:
                // case 3
                if (fileLoaded) {
                    playGame(picture);
                } else {
                    cout << "No file loaded." << endl;
                }
                break;
            case 4:
                // case 4
                cout << "Thank you for playing the Spot The Difference Game" << endl;
                break;
            default:
                // else statement
                cout << "Invalid choice, please try again" << endl;
                break;
        }
    } while (choice != 4);

    return 0;
}

// Function definitions
// Updated clearArray to use a nested loop
void clearArray(char arr[Rows][Columns]) {
    // Initialize the array to all spaces
    for (int i = 0; i < Rows; ++i) {
        for (int j = 0; j < Columns; ++j) {
            arr[i][j] = ' ';
        }
    }
}

// Updated loadFile to use a while loop
void loadFile(const string& fileName, char arr[Rows][Columns]) {
    ifstream file(fileName); // Open the file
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
    file.close(); // Close the file
    cout << "Done" << endl;
}

// Updated displayArt to use a nested loop
void displayArt(char arr[Rows][Columns]) {
    cout << "     ";
    for (int i = 0; i < Columns; ++i) {
        cout << i << " ";
    }
    cout << endl;

    // Display the array
    for (int i = 0; i < Rows; ++i) {
        cout << " " << i << "  ";
        for (int j = 0; j < Columns; ++j) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

// Updated playGame to use a nested loop
void playGame(char arr[Rows][Columns]) {
    // Create a copy of the array
    char modifiedArr[Rows][Columns];
    for (int i = 0; i < Rows; ++i) {
        for (int j = 0; j < Columns; ++j) {
            modifiedArr[i][j] = arr[i][j];
        }
    }

    srand(time(0));
    int randRow = rand() % Rows;
    int randCol = rand() % Columns;
    char originalChar = modifiedArr[randRow][randCol];
    char newChar;
    do {
        newChar = rand() % (126 - 33 + 1) + 33;
    } while (newChar == originalChar);
    modifiedArr[randRow][randCol] = newChar;

    displayArt(arr);
    displayArt(modifiedArr);

    guessChange(arr, modifiedArr); // Calls the guessChange function
}

// Updated guessChange to use a while loop
void guessChange(char arr[Rows][Columns], char modifiedArr[Rows][Columns]) {
    int guessRow, guessCol;
    // while loop to keep asking the user for input until they guess the correct location
    while (true) {
        cout << "What row is the change in?" << endl;
        cin >> guessRow;
        cout << "What column is the change in?" << endl;
        cin >> guessCol;

        // Check if the guess is within the bounds of the array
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
        // Display the menu
        cout << "What would you like to do?" << endl;
        cout << "1. Load ASCII Art from File" << endl;
        cout << "2. Display Art" << endl;
        cout << "3. Play Game" << endl;
        cout << "4. Exit" << endl;
        cin >> choice;

        if (choice < 1 || choice > 4) {
            cout << "Invalid choice, please select an option between 1 and 4." << endl;
        }
    } while (choice < 1 || choice > 4);

    return choice;
}