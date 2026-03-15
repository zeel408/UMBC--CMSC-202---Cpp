#include "Library.h"
#include <fstream>
#include <sstream>
#include <iostream>

// Default Constructor
Library::Library() {}

// Overloaded Constructor
Library::Library(const string& bookFile) {
  LoadBooks(bookFile);
}

// Loads books from a file
void Library::LoadBooks(const string& bookFile) {
  ifstream file(bookFile);
  if (!file) {
    cerr << "Unable to open file: " << bookFile << endl;
    return;
  }

  string line;
  while (getline(file, line)) {
    stringstream ss(line);
    int year;
    string title, author;
    double rating;
    ss >> year;
    ss.ignore(); // Ignore the delimiter
    getline(ss, title, ',');
    getline(ss, author, ',');
    ss >> rating;
    books.emplace_back(year, title, author, rating);
  }
  file.close();
}

// Displays the main menu and handles user input
void Library::MainMenu() {
  int choice;
  do {
    cout << "What would you like to do?" << endl;
    cout << "1. Display All Books" << endl;
    cout << "2. Search Catalog for Book Title" << endl;
    cout << "3. Add Book to Waitlist" << endl;
    cout << "4. Display Waitlist" << endl;
    cout << "5. Quit" << endl;
    cin >> choice;

    switch (choice) {
      case 1:
        DisplayAllBooks();
        break;
      case 2: {
        string title;
        cout << "What title would you like to search for?" << endl;
        cin.ignore();
        getline(cin, title);
        SearchCatalog(title);
        break;
      }
      case 3: {
        int bookIndex;
        cout << "Which book would you like to add? (-1 for list)" << endl;
        cin >> bookIndex;
        if (bookIndex == -1) {
          DisplayAllBooks();
        } else if (bookIndex > 0 && bookIndex <= books.size()) {
          AddBookToWaitlist(books[bookIndex - 1]);
        } else {
          cout << "Invalid number" << endl;
        }
        break;
      }
      case 4:
        DisplayWaitlist();
        break;
      case 5:
        cout << "Thank you for using the UMBC Library" << endl;
        break;
      default:
        cout << "Invalid choice. Please try again." << endl;
    }
  } while (choice != 5);
}

// Adds a book to the library
void Library::AddBook(const Book& book) {
  books.push_back(book);
}

// Displays all books in the library
void Library::DisplayAllBooks() const {
  for (size_t i = 0; i < books.size(); ++i) {
    cout << i + 1 << ". " << books[i].title << " (" << books[i].year << ") by "
         << books[i].author << " with a score of " << books[i].rating << endl;
  }
}

// Searches for a book by title in the library
void Library::SearchCatalog(const string& title) const {
  bool found = false;
  for (const auto& book : books) {
    if (book.title.find(title) != string::npos) {
      cout << book.title << " (" << book.year << ") by "
           << book.author << " with a score of " << book.rating << endl;
      found = true;
      break;
    }
  }
  if (!found) {
    cout << "No books with that title found." << endl;
  }
}

// Adds a book to the waitlist
void Library::AddBookToWaitlist(const Book& book) {
  for (const auto& b : waitlist) {
    if (b.title == book.title) {
      cout << book.title << " already on waitlist." << endl;
      return;
    }
  }
  waitlist.push_back(book);
}

// Displays all books in the waitlist
void Library::DisplayWaitlist() const {
  cout << "**Current Waitlist**" << endl;
  for (size_t i = 0; i < waitlist.size(); ++i) {
    cout << i + 1 << ". " << waitlist[i].title << " (" << waitlist[i].year << ") by "
         << waitlist[i].author << " with a score of " << waitlist[i].rating << endl;
  }
}