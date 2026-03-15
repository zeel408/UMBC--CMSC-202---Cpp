/***************************************************************
** File: Bookstore.cpp
** Description: This file contains the Bookstore class function definitions
***************************************************************/

#include "Bookstore.h"
#include <iostream>
#include <iomanip> // For currency formatting

// Constructor - Already implemented for you
Bookstore::Bookstore() {
  cout << "It is your first day managing the UMBC Bookstore.\n";
  cout << "Time to sell some books!\n";
  m_revenue = 0;      // money made so far
  m_books = 0;        // books available
  m_bookPrice = 0;    // price for a single book
  m_manga = 0;        // number of manga available
  m_mangaPrice = 0;   // price for a single manga
}

// Getters
int Bookstore::GetBookCount() const { return m_books; }
int Bookstore::GetMangaCount() const { return m_manga; }
double Bookstore::GetBookPrice() const { return m_bookPrice; }
double Bookstore::GetMangaPrice() const { return m_mangaPrice; }
double Bookstore::GetRevenue() const { return m_revenue; }

// Setters
void Bookstore::SetBookCount(int books) { m_books = books; }
void Bookstore::SetMangaCount(int manga) { m_manga = manga; }
void Bookstore::SetBookPrice(double price) { m_bookPrice = price; }
void Bookstore::SetMangaPrice(double price) { m_mangaPrice = price; }

// Implement SellBook here
void Bookstore::SellBook() {
  if (m_books > 0) {
    m_books--;                   // Reduce the book count
    m_revenue += m_bookPrice;     // Increase the revenue by the price of a book
    cout << "A book has been sold!" << endl;
  } else {
    cout << "No books available to sell!" << endl;
  }
}

// Implement SellManga here
void Bookstore::SellManga() {
  if (m_manga > 0) {
    m_manga--;                   // Reduce the manga count
    m_revenue += m_mangaPrice;    // Increase the revenue by the price of a manga
    cout << "A manga has been sold!" << endl;
  } else {
    cout << "No manga available to sell!" << endl;
  }
}

// SellAll already implemented for you
void Bookstore::SellAll() {
  double revenue = m_books * m_bookPrice + m_manga * m_mangaPrice;
  m_revenue += revenue;
  m_books = 0;
  m_manga = 0;
  cout.setf(ios::fixed);
  cout.setf(ios::showpoint);
  cout.precision(2);
  cout << "You just sold books with a total value of: $" << revenue << endl;
}
