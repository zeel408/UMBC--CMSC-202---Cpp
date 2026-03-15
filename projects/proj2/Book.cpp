/*****************************************
** File: Book.cpp
** Project: CMSC 202 Project 2
** Author: Zeel Patel 
** Date: 10/7/24
** Section: 25
** E-mail: Zeelp1@umbc.edu
**
** Description: This file contains the implementation for the Book class.
** This class is used to store information about a book, including the year
**
**
***********************************************/

#include "Book.h"
#include <iostream>
using namespace std;

// Default Constructor
Book::Book() {
    m_year = 0;
    m_title = "default";// Default values
    m_author = "default";
    m_score = 0.00;
}

// Overloaded Constructor
Book::Book(int year, string title, string author, double score) {
    m_year = year;// Set values to parameters
    m_title = title;// Set values to parameters
    m_author = author;// Set values to parameters
    m_score = score;
}

// Accessor for Year
int Book::GetYear() {
    return m_year;// Return year
}

// Accessor for Title
string Book::GetTitle() {
    return m_title;// Return title
}

// Accessor for Author
string Book::GetAuthor() {
    return m_author;// Return author
}

// Accessor for Score
double Book::GetScore() {
    return m_score;// Return score
}

// Mutator for Year
void Book::SetYear(int year) {
    m_year = year;// Set year
}

// Mutator for Title
void Book::SetTitle(string title) {
    m_title = title;// Set title
}

// Mutator for Author
void Book::SetAuthor(string author) {
    m_author = author;// Set author
}

// Mutator for Score
void Book::SetScore(double score) {
    m_score = score;// Set score
}

// DisplayBook - Displays book information in the required format
void Book::DisplayBook() {
    cout << m_title << " (" << m_year << ") by " << m_author// Display book information
         << " with a score of " << m_score << endl;// Display book information
}