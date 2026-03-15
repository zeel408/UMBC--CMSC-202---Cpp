/*
File: Books.cpp
*/

#include "Books.h"

//Default constructor
Books::Books(){
  m_size = 0;
}

//Implement Copy Constructor here
Books::Books(const Books &source) {
  m_size = source.m_size;
  m_books.reserve(m_size);
  for (const auto &book : source.m_books) {
    m_books.push_back(new string(*book));
  }
}

// Overloaded assignment operator
Books &Books::operator=(const Books &source) {
  if (this == &source) {
    return *this;
  }

  // Clean up existing resources
  for (auto &book : m_books) {
    delete book;
  }
  m_books.clear();

  // Copy new resources
  m_size = source.m_size;
  m_books.reserve(m_size);
  for (const auto &book : source.m_books) {
    m_books.push_back(new string(*book));
  }

  return *this;
}






 

//Implement Destructor here
Books::~Books() {
    for (auto &book : m_books) {
    delete book;
  }
  m_books.clear();
}
  /**************************
  *    Student code here    *
  **************************/


int Books::GetSize() {
  return m_size;
}

void Books::Insert(const string &title) {
  // This insert will put the book at the beginning of the vector 
  vector<string*>::iterator it = m_books.begin();
  string *temp = new string(title);
  m_books.insert(it, temp);
  m_size++;
}

void Books::DeleteFirst() {
  if (m_size == 0) {
    cout << "All the Books have been taken!" << endl;
  } else {
    // This will delete the book at the beginning of the vector
    vector<string*>::iterator it = m_books.begin();
    delete m_books.at(0);
    m_books.erase(it);
    m_size--;
  }
}

ostream &operator<<(ostream &os, const Books &source) {
  os << "book Stack Order: (SIZE : " << source.m_size << ")" << endl;
  for (int i = 0; i < source.m_size; i++) {
    os << i + 1 << ". " << *source.m_books[i] << endl;
  }
  return os;
}
