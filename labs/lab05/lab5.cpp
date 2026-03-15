/************************************************************************
** File: lab5.cpp
** Description: Uses a Bookstore to demonstrate how classes work in C++
************************************************************************/

#include "Bookstore.h"
#include <iostream>
#include <iomanip> // For setprecision and fixed formatting
#include <string>

using namespace std;

// Declare DisplayInfo here (provided)
void DisplayInfo(Bookstore myBookstore);

int main() {
  // Creates Bookstore object
  Bookstore myBookstore;

  // Constant for number of books and manga
  const int NUM_BOOKS = 435;
  const int NUM_MANGA = 115;
  const double PRICE_BOOK = 14.25;
  const double PRICE_MANGA = 10.50;

  // Use setters to populate member variables of the Bookstore
  // Make 435 books with a price of $14.25 a book using constants
  myBookstore.SetBookCount(NUM_BOOKS);
  myBookstore.SetBookPrice(PRICE_BOOK);
  
  // Make 115 manga volumes with a price of $10.50 a manga using constants
  myBookstore.SetMangaCount(NUM_MANGA);
  myBookstore.SetMangaPrice(PRICE_MANGA);
  
  // Displays inventory at the bookstore
  DisplayInfo(myBookstore);

  // Sell a single book
  cout << "Selling a copy of Just Mercy!" << endl;
  myBookstore.SellBook();
  DisplayInfo(myBookstore);

  // Sell a single manga
  cout << "Selling a volume of Witch Hat Atelier!" << endl;
  myBookstore.SellManga();
  DisplayInfo(myBookstore);

  // Sells the rest of the items and displays overall revenue
  cout << "Selling all our inventory!" << endl;
  myBookstore.SellAll();

  // Displays the total revenue after selling all of the items
  cout << "\nToday's Revenue: $" << myBookstore.GetRevenue() << "\n" << endl;
  
  return 0;
}

//Implement displayInfo here
void DisplayInfo(Bookstore myBookstore) {
  // Display bookstore information header
  cout << "**Bookstore Information**" << endl;
  
  // Display the number of books available
  cout << "Books Available: " << myBookstore.GetBookCount() << endl;
  
  // Display the number of manga available
  cout << "Manga Available: " << myBookstore.GetMangaCount() << endl;
  
  // Use fixed and setprecision to format the price for currency (2 decimal places)
  cout << fixed << setprecision(2);
  
  // Display the price per book
  cout << "Each Book Costs: $" << myBookstore.GetBookPrice() << endl;
  
  // Display the price per manga
  cout << "Each Manga Costs: $" << myBookstore.GetMangaPrice() << endl;
  
  // Display the current revenue
  cout << "Current Revenue: $" << myBookstore.GetRevenue() << "\n" << endl;
}
