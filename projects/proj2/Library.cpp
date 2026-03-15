#include "Library.h"
#include <iostream>
#include <fstream>
#include <string>   // For string functions and stoi(), stod()
using namespace std;

// Default Constructor
Library::Library() {
    m_waitCount = 0;// Initialize waitlist count
}

// Overloaded Constructor
Library::Library(string filename) {
    m_waitCount = 0;// Initialize waitlist count
    LoadCatalog(filename);// Load books from file
    cout << "Catalog populated with " << NUM_BOOKS << " books." << endl;// Display number of books loaded
}

// LoadCatalog - Loads books from the provided file into m_bookCatalog
void Library::LoadCatalog(string filename) {// Load books from file
    ifstream infile(filename.c_str());// Open the file
    if (!infile) {
        cout << "Failed to open file " << filename << endl;// Display error message
        return;
    }
    string line;
    int index = 0;// Index to keep track of the number of books read
    while (getline(infile, line) && index < NUM_BOOKS) {
        // Variables to hold parsed data
        string yearStr = "";  // Use string to handle invalid input
        string title = "";// Use string to handle invalid input
        string author = "";// Use string to handle invalid input
        string scoreStr = "";// Use string to handle invalid input

        // Parse the line manually without using stringstream
        int field = 0; // 0: year, 1: title, 2: author, 3: score
        size_t prevPos = 0;// Previous position of the delimiter
        for (size_t i = 0; i <= line.length(); ++i) {// Loop through the line
            if (line[i] == DELIMETER || i == line.length()) {// Check for delimiter or end of line
                string token = line.substr(prevPos, i - prevPos);// Extract the token
                switch (field) {
                    case 0:
                        yearStr = token;// Store the token in the appropriate variable
                        break;
                    case 1:
                        title = token;// Store the token in the appropriate variable
                        break;
                    case 2:
                        author = token;// Store the token in the appropriate variable
                        break;
                    case 3:
                        scoreStr = token;// Store the token in the appropriate variable
                        break;
                }
                field++;// Increment the field
                prevPos = i + 1;// Update the previous position
            }
        }

        // Convert year and score strings to appropriate types
        int year = stoi(yearStr);       // Use stoi() as per requirements
        double score = stod(scoreStr);  // Use stod() as per requirements

        // Create a new Book object and add it to the catalog
        Book book(year, title, author, score);
        m_bookCatalog[index] = book;// Add the book to the catalog
        index++;
    }
    infile.close();// Close the file
}

// MainMenu - Manages the application menu and user choices
void Library::MainMenu() {
    int choice = 0;
    while (choice != 5) {
        cout << "What would you like to do?" << endl; // Display the menu
        cout << "1. Display All Books" << endl; // Display the menu
        cout << "2. Search Catalog for Book Title" << endl;// Display the menu
        cout << "3. Add Book to Waitlist" << endl;// Display the menu
        cout << "4. Display Waitlist" << endl;// Display the menu
        cout << "5. Quit" << endl;// Display the menu
        cin >> choice;// Get the user choice
        cin.ignore(1000, '\n'); // Clear the input buffer

        // Input validation
        if (choice < 1 || choice > 5) {// Check if the choice is invalid
            cout << "Invalid choice." << endl;// Display error message
            continue;// Skip the rest of the loop
        }

        switch (choice) {
            case 1:
                DisplayBooks();// Call the appropriate function
                break;
            case 2:
                SearchCatalog();// Call the appropriate function
                break;
            case 3:
                AddBook();// Call the appropriate function
                break;
            case 4:
                DisplayWaitList();// Call the appropriate function
                break;
            case 5:
                cout << "Thank you for using the UMBC Library" << endl;// Display exit message
                break;
        }
    }
}

// DisplayBooks - Displays books in increments defined by INCR
void Library::DisplayBooks() {
    int start = 0;// Start index for displaying books
    char input[10];// Input buffer
    while (start < NUM_BOOKS) {
        for (int i = start; i < start + INCR && i < NUM_BOOKS; ++i) {// Loop through the catalog
            cout << "  " << i + 1 << ". ";// Display the book number
            m_bookCatalog[i].DisplayBook();// Display the book
        }
        if (start + INCR >= NUM_BOOKS) {
            break; // Reached the end of the catalog
        }
        cout << "N for Next, Q to quit" << endl;// Display the options
        cin.getline(input, sizeof(input));// Get the user input
        if (input[0] == 'N' || input[0] == 'n') {// Check if the user wants to see more books
            start += INCR;
        } else if (input[0] == 'Q' || input[0] == 'q') {
            break;
        } else {
            cout << "Invalid input." << endl;
        }// Check if the user wants to quit
    }
}

// SearchCatalog - Allows user to search for books by title (case-sensitive)
void Library::SearchCatalog() {
    cout << "What title would you like to search for?" << endl;// Prompt the user
    string searchTitle;// Variable to hold the search title
    getline(cin, searchTitle);// Get the search title

    bool found = false;// Flag to indicate if the book was found
    for (int i = 0; i < NUM_BOOKS; ++i) {// Loop through the catalog
        if (m_bookCatalog[i].GetTitle().find(searchTitle) != string::npos) {// Check if the title contains the search string
            cout << i + 1 << ". ";// Display the book number
            m_bookCatalog[i].DisplayBook();// Display the book
            found = true;// Set the flag to true
        }
    }
    if (!found) {
        cout << "No books with that title found." << endl;// Display message if no books were found
    }
}

// AddBook - Adds a book to the waitlist after validation
void Library::AddBook() {
    if (m_waitCount >= MAX_WAIT) {// Check if the waitlist is full
        cout << "No additional books can be added to the wait list." << endl;// Display error message
        return;// Exit the function
    }
    int choice;// Variable to hold the user choice
    while (true) {// Loop until a valid choice is made
        cout << "Which book would you like to add? (-1 for list)" << endl;// Prompt the user
        cin >> choice;// Get the user choice
        cin.ignore(1000, '\n');// Clear the input buffer
        if (choice == -1) {// Check if the user wants to see the list of books
            // Display the list of books
            DisplayBooks();// Call the appropriate function
        } else if (choice >= 1 && choice <= NUM_BOOKS) {// Check if the choice is valid
            Book bookToAdd = m_bookCatalog[choice - 1];// Get the book to add
            if (BookExist(bookToAdd)) {// Check if the book is already on the waitlist
                cout << bookToAdd.GetTitle() << " already on waitlist." << endl;// Display error message
            } else {
                m_waitList[m_waitCount] = bookToAdd;// Add the book to the waitlist
                m_waitCount++;// Increment the waitlist count
                cout << bookToAdd.GetTitle() << " added to waitlist." << endl;// Display success message
            }
            break;
        } else {
            cout << "Invalid number" << endl;// Display error message
        }
    }
}

// BookExist - Checks if a book is already on the waitlist
bool Library::BookExist(Book book) {
    for (int i = 0; i < m_waitCount; ++i) {// Loop through the waitlist
        if (m_waitList[i].GetTitle() == book.GetTitle()) {// Check if the book is already on the waitlist
            return true;// Return true if the book is found
        }
    }
    return false;
}

// DisplayWaitList - Displays the current waitlist
void Library::DisplayWaitList() {
    cout << "**Current Waitlist**" << endl;// Display the waitlist header
    if (m_waitCount == 0) {// Check if the waitlist is empty
        cout << "Waitlist is empty." << endl;// Display message if the waitlist is empty
        return;
    }
    for (int i = 0; i < m_waitCount; ++i) {// Loop through the waitlist
        cout << i + 1 << ". ";// Display the book number
        m_waitList[i].DisplayBook();// Display the book
    }
}
