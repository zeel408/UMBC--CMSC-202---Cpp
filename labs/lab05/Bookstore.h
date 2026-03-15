/***************************************************************
** Topic: Lab 5
** File: Bookstore.h
** Description: This file contains the Bookstore class declaration
***************************************************************/

#ifndef BOOKSTORE_H //Header Guards
#define BOOKSTORE_H //Header Guards

#include <iostream>
#include <string>
using namespace std;

// Declare the Bookstore class here
class Bookstore {
public:
  // Constructor for Bookstore (already implemented)
  Bookstore();
  
  // Getters
  int GetBookCount() const;    // Get number of books
  int GetMangaCount() const;   // Get number of manga
  double GetBookPrice() const; // Get price of a book
  double GetMangaPrice() const;// Get price of a manga
  double GetRevenue() const;   // Get total revenue

  // Setters
  void SetBookCount(int books);    // Set number of books
  void SetMangaCount(int manga);   // Set number of manga
  void SetBookPrice(double price); // Set price of a book
  void SetMangaPrice(double price);// Set price of a manga
  
  // Other Methods
  void SellBook();  // Sell a single book
  void SellManga(); // Sell a single manga
  void SellAll();   // Sell all books and manga (already implemented)

private:
  int m_books;        // Number of books available
  int m_manga;        // Number of manga available
  double m_bookPrice; // Price of a book
  double m_mangaPrice;// Price of a manga
  double m_revenue;   // Total revenue
};

#endif // End of Header Guards
