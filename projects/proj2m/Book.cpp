/*#include <iostream>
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

#endif */
//code below 
#include "Book.h"

//Name: Book - Default Constructor
//Precondition: None
//Postcondition: Creates a default book (0, "default", "default", 0.00)
Book::Book(){
  year = 0;
  title = "default";
  author = "default";
  rating = 0.00;
}

//Name: Book - Overloaded Constructor
//Precondition: Requires year, title, author, and their aggregated score (rating)
//Postcondition: Creates a book based on passed parameters
Book::Book(int year, const string& title, const string& author, double rating){
  this->year = year;
  this->title = title;
  this->author = author;
  this->rating = rating;
}

//Name: GetTitle
//Precondition: None
//Postcondition: Returns the title of the book
string Book::GetTitle(){
  return title;
}

//Name: GetAuthor
//Precondition: None
//Postcondition: Returns the author of the book
string Book::GetAuthor(){
  return author;
}

//Name: GetYear
//Precondition: None
//Postcondition: Returns the year of the book
int Book::GetYear(){
  return year;
}

//Name: GetRating
//Precondition: None
//Postcondition: Returns the rating of the book
double Book::GetRating(){
  return rating;
}

//Name: SetTitle
//Precondition: Requires a string
//Postcondition: Sets the title of the book
void Book::SetTitle(const string& title){
  this->title = title;
}

//Name: SetAuthor
//Precondition: Requires a string
//Postcondition: Sets the author of the book
void Book::SetAuthor(const string& author){
  this->author = author;
}

//Name: SetYear
//Precondition: Requires an int
//Postcondition: Sets the year of the book
void Book::SetYear(int year){
  this->year = year;
}

//Name: SetRating
//Precondition: Requires a double
//Postcondition: Sets the rating of the book
void Book::SetRating(double rating){
  this->rating = rating;
}

//Name: PrintBook
//Precondition: Requires a valid book object
//Postcondition: Prints the book details to the screen
void Book::PrintBook(){
  cout << "Title: " << title << endl;
  cout << "Author: " << author << endl;
  cout << "Year: " << year << endl;
  cout << "Rating: " << fixed << setprecision(2) << rating << endl;
}

//Name: Overloaded << Operator
//Precondition: Requires a valid ostream and book object
//Postcondition: Prints the book details to the screen
ostream& operator<<(ostream& os, Book& book){
  os << "Title: " << book.title << endl;
  os << "Author: " << book.author << endl;
  os << "Year: " << book.year << endl;
  os << "Rating: " << fixed << setprecision(2) << book.rating << endl;
  return os;
}

//Name: Overloaded == Operator
//Precondition: Requires a valid book object
//Postcondition: Returns true if the title, author, year, and rating are the same
bool Book::operator==(Book& book){
  return (title == book.title && author == book.author && year == book.year && rating == book.rating);
}

//Name: Overloaded != Operator
//Precondition: Requires a valid book object
//Postcondition: Returns true if the title, author, year, or rating are different
bool Book::operator!=(Book& book){
  return (title != book.title || author != book.author || year != book.year || rating != book.rating);
}

//Name: Overloaded < Operator
//Precondition: Requires a valid book object
//Postcondition: Returns true if the title is less than the other book's title
bool Book::operator<(Book& book){
  return (title < book.title);
}
