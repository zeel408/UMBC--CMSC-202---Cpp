/*****************************************
** File:   Browser.cpp
** Project: CMSC 202 Project 5
** Author: Zeel Patel 
** Date: 1/10/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description: This file contains the implementation for the Browser class. This class simulates a browser history by allowing the user to visit websites, 
go back and forward, and display the browser history.
**
**
***********************************************/
#include "Browser.h"

// Overloaded constructor
Browser::Browser(string filename) : m_currentPage(nullptr), m_fileName(filename) {}

// Destructor
Browser::~Browser() {
  delete m_currentPage;
  while (!m_backStack.IsEmpty()) { // While the back stack is not empty
    delete m_backStack.Pop();
  }
  while (!m_forwardStack.IsEmpty()) { // While the forward stack is not empty
    delete m_forwardStack.Pop(); // Pop the top element from the forward stack
  }
}

// StartBrowser function
void Browser::StartBrowser() {
  LoadFile();
  cout << "\nWelcome to the Browser History Simulator" << endl; // Display welcome message
  cout << "\nCurrent Website:\n" << *m_currentPage << endl; // Display the current page
  Menu(); 
}

// Menu function
void Browser::Menu() {
  int choice;
  do {
    cout << "\nWhat would you like to do?\n1. Display Browser History\n2. Go Back\n3. Go Forward\n4. Visit Site\n5. Quit\n";
    cin >> choice;
    switch (choice) { // Switch statement to handle user input
    case 1:// Display Browser History
      Display();// Display function
      break;
    case 2:
      Back(1);// Back function
      break;
    case 3:
      Forward(1); // Forward function
      break;
    case 4:
      NewVisit();
      break;
    case 5:
      cout << "Ending Browser History Simulator\n"; // Quit
      break;
    default:
      cout << "Invalid choice. Please try again.\n"; // Invalid choice
    }
  } while (choice != 5);
}

// Visit function
void Browser::Visit(const string& url, int timestamp) {
  NavigationEntry* Entry = new NavigationEntry(url, timestamp); // Create a new NavigationEntry object
  if (m_currentPage != nullptr) { // If the current page is not null
    m_backStack.Push(m_currentPage); // Push the current page onto the back stack
  }
  m_currentPage = Entry;  // Set the current page to the new NavigationEntry object
}

// NewVisit function
void Browser::NewVisit() {
  string url;
  cout << "Enter the URL of the new site: "; // Prompt the user to enter a URL
  cin >> url;// Get the URL from the user
  auto now = chrono::system_clock::now(); // Get the current time
  time_t nowAsTimeT = chrono::system_clock::to_time_t(now); // Convert the current time to a time_t object
  int64_t timestamp = static_cast<int64_t>(nowAsTimeT);
  Visit(url, timestamp); // Visit the new site
  cout << "Current Website: \n" << *m_currentPage << endl; // Display the current page
}


// Display function
void Browser::Display() {
    // Display Back Stack
  cout << "\n*Back Stack*" << endl; // Display the back stack
  if (m_backStack.IsEmpty()) { // If the back stack is empty
    cout << "Empty" << endl; // Display "Empty"
  } else {
    int counter = 1;
    Stack<NavigationEntry*> tempStack; // Create a temporary stack
    do {
      NavigationEntry* entry = m_backStack.Pop(); // Pop the top element from the back stack
      cout << counter++ << ". " << *entry << endl; // Display the entry
      tempStack.Push(entry);
    } while (!m_backStack.IsEmpty()); // While the back stack is not empty
    
    do {
      m_backStack.Push(tempStack.Pop()); // Push the top element from the temporary stack onto the back stack
    } while (!tempStack.IsEmpty()); // While the temporary stack is not empty
  }
  
  // Display Forward Stack
  cout << "\n*Forward Stack*" << endl;
  if (m_forwardStack.IsEmpty()) { // If the forward stack is empty
    cout << "Empty" << endl; // Display "Empty"
    } else {
    int counter = 1;// Create a counter variable
    Stack<NavigationEntry*> tempStack; // Create a temporary stack
    do {
      NavigationEntry* entry = m_forwardStack.Pop(); // Pop the top element from the forward stack
      cout << counter++ << ". " << *entry << endl; // Display the entry
      tempStack.Push(entry);
    } while (!m_forwardStack.IsEmpty()); // While the forward stack is not empty
    
    do {
      m_forwardStack.Push(tempStack.Pop()); // Push the top element from the temporary stack onto the forward stack
    } while (!tempStack.IsEmpty());
  }

  cout << "\nCurrent Website:" << endl;
  if (m_currentPage) { // If there is a current page
    cout << *m_currentPage << endl;
  }
  else {
    cout << "No current page" << endl; // If there is no current page, display "No current page"
  }
}


// Back function
NavigationEntry Browser::Back(int steps) { // Go back a certain number of steps
  if (m_backStack.IsEmpty()){
    cout << "Current Website: \n" << *m_currentPage << endl; // If the back stack is empty, display the current page
  }
  else {
    for (int i = 0; i < steps && !m_backStack.IsEmpty(); i++) { // For each step
      m_forwardStack.Push(m_currentPage);
      m_currentPage = m_backStack.Pop();
      cout << "Current Website: \n" << *m_currentPage << endl; // Display the current page
    }
  }
  return *m_currentPage;
}

// Forward function
NavigationEntry Browser::Forward(int steps) {
  if (m_forwardStack.IsEmpty()) {
    cout << "Current Website: \n" << *m_currentPage << endl;
  }
  else {
    for (int i = 0; i < steps && !m_forwardStack.IsEmpty(); i++) { // For each step
      m_backStack.Push(m_currentPage);
      m_currentPage = m_forwardStack.Pop(); // Pop the top element from the forward stack
      cout << "Current Website: \n" << *m_currentPage << endl; // Display the current page
    }
  }
  return *m_currentPage;
}

// GetCurrentPage function
NavigationEntry Browser::GetCurrentPage() const {
  return *m_currentPage; // Return the current page
}

// LoadFile function
void Browser::LoadFile() {
  ifstream file(m_fileName);
  string url,timestampString;// Declare variables to store the URL and timestamp
  int timestamp;
  while (getline(file,url,DELIMITER) && getline(file,timestampString)) { // While there are still lines in the file
    timestamp = stoi(timestampString);  // Convert the timestamp to an integer
    Visit(url,timestamp);
  }
  file.close();
}
