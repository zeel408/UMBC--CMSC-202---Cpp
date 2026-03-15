#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

#ifndef BOOK_H //Header Guards
#define BOOK_H //Header Guards

class Book{
 public:
  //Name: Book - Default Constructor
  //Precondition: None
  //Postcondition: Creates a default book (0, "default", "default", 0.00)
  Book();
  //Name: Book - Overloaded Constructor
  //Precondition: Requires year, title, author, and their aggregated score (rating)
  //Postcondition: Creates a book based on passed parameters
  Book(int year, const string& title, const string& author, double rating);

  // Other member functions and variables...

 private:
  int year;
  string title;
  string author;
  double rating;
};

#endif