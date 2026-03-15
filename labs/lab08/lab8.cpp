//Title:  Lab 8 - Debugging
//Author: AJ Boyd
//Course: CMSC 202
//Desc:   For this lab, you will use GDB to find where the errors occur.
//        None of the errors are in main(). You should not edit main in any way.
//        You MUST use GDB to get credit for this lab

/* When corrected, this program should output:
The team is empty!
This team has 5 players.
Ana->Soldier:76->Roadhog->Juno->Genji->END
This team has 3 players.
Roadhog->Juno->Genji->END
 */

#include <iostream>
#include <string>
using namespace std;

struct Node {
public:
    string m_info; // Data
    Node* m_next;  // Node pointer
};

class LinkedList {
public:
    LinkedList(); // Constructor
    ~LinkedList(); // Destructor
    void InsertEnd(string data); // Insert function
    void RemoveFront(); // Remove the first node
    void Display(); // Display function
private:
    Node* m_head; // Track front of linked list
    int m_size; // Track size of linked list
};

LinkedList::LinkedList() : m_head(nullptr), m_size(0) { // Initialize head and size
}

LinkedList::~LinkedList() {
    while (m_size > 0) { // While the list is not empty, remove the first node
        RemoveFront();
    }
}

void LinkedList::InsertEnd(string data) {
    Node *newNode = new Node; // Dynamically allocate a new node
    newNode->m_info = data; // Populate data in new node
    newNode->m_next = nullptr; // Set m_next in new node to nullptr

    if (m_size == 0) { // If the list is empty
        m_head = newNode; // Set head to new node
    } else {
        Node* cur = m_head; // Point to the head
        while (cur->m_next != nullptr) { // Iterate to the last node
            cur = cur->m_next;
        }
        cur->m_next = newNode; // Link the old last node to the new one
    }
    m_size++; // Increment size after adding a new node
}

void LinkedList::RemoveFront() {
    if (m_size == 0) { // List has no nodes
        cout << "No nodes to remove" << endl;
        return;
    }

    Node* temp = m_head; // Temp keeps track of the first node
    m_head = m_head->m_next; // Move head to the next node
    delete temp; // Delete the old first node
    m_size--; // Update size
}

void LinkedList::Display() {
    if (m_size == 0) { // If the list is empty
        cout << "The team is empty!" << endl;
    } else {
        cout << "This team has " << m_size << " players." << endl;
        Node* temp = m_head; // Temp iterates through the list
        while (temp != nullptr) { // Corrected loop condition
            cout << temp->m_info << "->"; // Print current node's info
            temp = temp->m_next; // Move to the next node
        }
        cout << "END" << endl;
    }
}

// No errors in main
int main() {
    LinkedList list; // Create a new linked list
    list.Display(); // Empty list
    list.RemoveFront(); // Attempt to remove a Node from an empty list

    // Insert several nodes into the linked list
    list.InsertEnd("Ana");
    list.InsertEnd("Soldier:76");
    list.InsertEnd("Roadhog");
    list.InsertEnd("Juno");
    list.InsertEnd("Genji");
    list.Display(); // Should display 5 nodes

    // Remove nodes from the list
    list.RemoveFront();
    list.RemoveFront();
    list.Display(); // Should display 3 nodes

    return 0;
}
