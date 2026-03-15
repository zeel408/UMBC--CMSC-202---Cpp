// File: Alien.cpp
// Date: 10/14/2024 - 10/17/2024
// Description: You are defining the TWO FUNCTIONS ONLY
#include "Alien.h"
#include <iostream>
using namespace std;

/************ YOU ARE ONLY DEFINING TWO FUNCTIONS FOR THIS LAB ************/

// AlienList Constructor
AlienList::AlienList(){
  m_head = nullptr;
  m_tail = nullptr;
  m_size = 0;
}

// AlienList Destructor
AlienList::~AlienList(){
  
  // Loop until m_head is nullptr
  while(m_head != nullptr){
    RemoveHead();
  }
  /* 
   * Note: m_head and m_tail are already nullptr from RemoveHead()
   * m_size is set to 0 from RemovedHead()
   * Adding m_head = nulltr, etc is redundant
   */
}

/******* YOU ARE IMPLEMENTING THIS *******/
// Inserts alien to the end of the list
// HINT: There are TWO conditions to consider when appending
// 1. No nodes in list or 2. Has nodes
// Implement this first
void AlienList::Insert(const string name) {
    Alien* newAlien = new Alien;  // Create new alien object
    newAlien->m_name = name;      // Set alien name
    newAlien->m_next = nullptr;   // Set next pointer to nullptr

    // Case 1: If the list is empty, the new alien is both head and tail
    if (m_head == nullptr) {
        m_head = newAlien;
        m_tail = newAlien;
    } 
    // Case 2: List has nodes, append to the end
    else {
        m_tail->m_next = newAlien; // Link the current tail to the new alien
        m_tail = newAlien;         // Update the tail pointer to the new alien
    }
    m_size++;  // Increment size
}


// Displays all data and the list of aliens(Provided)
void AlienList::Display(){
  Alien* it = m_head; // Iterator for linked list
  unsigned int counter = 1; // Counter for number of Xen creatures
  
  cout << "****** Xen Creature Database ******\n";
  cout << "You have " << m_size << " unique Xen creatures recorded!\n";
  
  // Iterator until we get to the end
  while(it != nullptr){
    cout << counter << ": " << it->m_name << endl;
    it = it->m_next;
    counter++;
  }
  
  cout << endl;
}

/******* YOU ARE IMPLEMENTING THIS *******/
// Removes alien with the given name
// Iterate through the list to find the alien to be remove
// HINT: There are FOUR conditions to consider when removing a node.
// No node, head, tail, middle
// One of the conditions is already implemented for you in the class
void AlienList::RemoveAlien(string name) {
    // Case 1: Empty list, no alien to remove
    if (m_head == nullptr) {
        return;  // Nothing to remove, list is empty
    }

    // Case 2: Alien to remove is the head
    if (m_head->m_name == name) {
        RemoveHead();  // Use RemoveHead to handle this case
        return;
    }

    // Traverse the list to find the alien to remove
    Alien* current = m_head;
    Alien* previous = nullptr;

    while (current != nullptr) {
        // If we found the alien to remove
        if (current->m_name == name) {
            // Case 3: Alien to remove is the tail
            if (current == m_tail) {
                m_tail = previous;          // Update tail pointer to the previous node
                previous->m_next = nullptr; // Set the new tail's next to nullptr
            }
            // Case 4: Alien to remove is in the middle
            else {
                previous->m_next = current->m_next;  // Bypass the current node
            }

            delete current;  // Delete the alien
            m_size--;        // Decrement size
            return;
        }

        // Move to the next alien in the list
        previous = current;
        current = current->m_next;
    }
}

// Removes head of the list
void AlienList::RemoveHead(){
  // Perform if head is not nullptr
  if(m_head != nullptr){
    
    // One element in list condition
    // Sets tail to nullptr
    if(m_head == m_tail){
      m_tail = nullptr;
    }
    
    Alien* temp = m_head;
    m_head = m_head->m_next;
    delete temp;
    m_size--;
  }
}

