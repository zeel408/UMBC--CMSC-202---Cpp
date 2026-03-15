/*Title: Stack.cpp
  Author: Prof. Dixon
  Date: 11/14/2024
  Description: This class defines a templated stack using a linked list
*/
#include <iostream>
#include <stdexcept>
using namespace std;

//Templated node class used in templated linked list
template <class T>
class Node {
public:
  Node( const T& data ); //Constructor
  T& GetData(); //Gets data from node
  void SetData( const T& data ); //Sets data in node
  Node<T>* GetNext(); //Gets next pointer
  void SetNext( Node<T>* next ); //Sets next pointer
private:
  T m_data;
  Node<T>* m_next;
};

//Overloaded constructor for Node
template <class T>
Node<T>::Node( const T& data ) {
  m_data = data;
  m_next = NULL;
}

//Returns the data from a Node
template <class T>
T& Node<T>::GetData() {
  return m_data;
}


//Sets the data in a Node
template <class T>
void Node<T>::SetData(const T& data ) {
  m_data = data;
}

//Gets the pointer to the next Node
template <class T>
Node<T>* Node<T>::GetNext() {
  return m_next;
}

//Sets the next Node
template <class T>
void Node<T>::SetNext( Node<T>* next ) {
  m_next = next;
}

//**********Stack Class Declaration***********
template <typename T> //Indicates linked list is templated
class Stack {
public:
  // Name: Stack (Default constructor)
  // Description: Creates a new Stack object
  // Preconditions: None
  // Postconditions: Creates a new Stack object
  Stack();
  // Name: ~Stack
  // Description: Stack destructor - deallocates all nodes in linked list
  // Preconditions: None
  // Postconditions: All nodes are deleted. Size is 0. No memory leaks.
  ~Stack();
  // Name: Stack (Copy constructor)
  // Description: Creates a new Stack object based on existing stack
  // Preconditions: None
  // Postconditions: Creates a new Stack object from existing stack
  //                 in separate memory space
  Stack(const Stack& source);
  // Name: Stack<T>& operator= (Assignment operator)
  // Description: Makes two stacks identical based on source.
  // Preconditions: None
  // Postconditions: Two stacks with same number of nodes and same values
  //                 in each node in a separate memory space
  Stack<T>& operator=(const Stack& other);
  // Name: Push
  // Description: Adds a new node to the top of the stack
  // Preconditions: None
  // Postconditions: Adds a new node to the top of the stack
  void Push(const T& value);
  // Name: Pop
  // Description: If stack is empty, throw runtime_error("Stack is empty");
  //              Temporarily stores data from node at the top of the stack.
  //              Removes the node from the top of the stack. Returns the stored data.
  // Preconditions: Stack has at least one node
  // Postconditions: See description 
  T Pop();
  // Name: Peek
  // Description: If stack is empty, throw runtime_error("Stack is empty");
  //              Returns the stored data from top node.
  // Preconditions: Stack has at least one node
  // Postconditions: See description
  T Peek() const;
  // Name: At
  // Description: If stack is empty, throw runtime_error("Stack is empty")
  //              Returns stored data from number of the node passed to function.
  //              At(3) would return the data from the fourth node.
  // Preconditions: Stack has at least one node
  // Postconditions: Returns data from number of node starting at m_top
  T At(int num);
  // Name: IsEmpty
  // Description: Returns if the stack has any nodes.
  // Preconditions: Stack has at least one node
  // Postconditions: If stack has no nodes, returns true. Else false.
  bool IsEmpty() const;
  // Name: RemoveBottom
  // Description: If stack is empty, throw runtime_error("Stack is empty")
  //              Temporarily stores data from node at the bottom of the stack.
  //              Removes node from bottom of the stack. Returns the stored data.
  //              Similar to Pop but opposite end of stack
  // Preconditions: Stack has at least one node
  // Postconditions: Removes node from bottom of stack and returns data
  T RemoveBottom();
  // Name: Display
  // Description: If stack is empty, outputs that the stack is empty
  //              Otherwise, iterates through stack and displays data in each node
  // Preconditions: Stack has at least one node
  // Postconditions: Displays data from each node in stack
  void Display();
  // Name: GetSize
  // Description: Returns the number of nodes in the stack
  // Preconditions: None
  // Postconditions: Returns the number of nodes in the stack.
  size_t GetSize() const;  
private:
  Node<T>* m_top; //Top node in stack
  size_t m_size; //Number of nodes in stack
};

//*********************STACK FUNCTIONS IMPLEMENTED HERE******************

//Default constructor for Stack
template <typename T>
Stack<T>::Stack() { //Constructor
  m_top = NULL;
  m_size = 0;
}

//Destructor for Stack
template <typename T>
Stack<T>::~Stack() {
  while (m_top != NULL) { //While there are still nodes in the stack
    Node<T>* temp = m_top;
    m_top = m_top->GetNext(); //Move to next node
    delete temp;
  }
}

//Copy constructor for Stack
template <typename T>
Stack<T>::Stack(const Stack& source) {
  m_top = NULL; //Initialize top to NULL
  m_size = 0;
  Node<T>* temp = source.m_top; //Create a temp node to traverse source stack
  while (temp != NULL) {
    Push(temp->GetData()); //Push data from source stack to new stack
    temp = temp->GetNext(); //Move to next node in source stack
  }
}

//Assignment operator for Stack
template <typename T>
Stack<T>& Stack<T>::operator=(const Stack& other) {
  if (this != &other) {
    while (m_top != NULL) {
      Node<T>* temp = m_top;
      m_top = m_top->GetNext(); //Move to next node
      delete temp;
    }
    m_size = 0;
    Node<T>* temp = other.m_top;//Create a temp node to traverse source stack
    while (temp != NULL) {
      Push(temp->GetData());
      temp = temp->GetNext();//Move to next node in source stack
    }
  }
  return *this;
}

//Push function for Stack
template <typename T>
void Stack<T>::Push(const T& value) {
  Node<T>* newNode = new Node<T>(value); //Create new node
  newNode->SetNext(m_top); //Set next pointer to current top
  m_top = newNode;
  m_size++;
}

//Pop function for Stack
template <typename T>
T Stack<T>::Pop() {
  if (IsEmpty()) {
    throw runtime_error("Stack is empty"); //Throw error if stack is empty
  }
  Node<T>* temp = m_top;
  T data = temp->GetData(); //Get data from top node
  m_top = m_top->GetNext(); //Move top to next node
  delete temp;
  m_size--;
  return data; //Return data from top node
}

//Peek function for Stack
template <typename T>
T Stack<T>::Peek() const { //Return data from top node
  if (IsEmpty()) {
    throw runtime_error("Stack is empty"); //Throw error if stack is empty
  }
  return m_top->GetData(); //Return data from top node
}

//At function for Stack
template <typename T>
T Stack<T>::At(int num) {
  if (IsEmpty()) {
    throw runtime_error("Stack is empty"); //Throw error if stack is empty
  }
  Node<T>* temp = m_top;
  for (int i = 0; i < num; i++) {
    if (temp->GetNext() == NULL) {
      throw runtime_error("Node does not exist"); //Throw error if node does not exist
    }
    temp = temp->GetNext(); //Move to next node
  }
  return temp->GetData(); //Return data from node
}

//IsEmpty function for Stack
template <typename T>
bool Stack<T>::IsEmpty() const { //Return true if stack is empty
  return m_top == NULL;
}

//RemoveBottom function for Stack
template <typename T>
T Stack<T>::RemoveBottom() {
  if (IsEmpty()) {
    throw runtime_error("Stack is empty"); //Throw error if stack is empty
  }
  Node<T>* temp = m_top;
  Node<T>* prev = NULL;
  while (temp->GetNext() != NULL) { //Move to bottom node
    prev = temp;
    temp = temp->GetNext();
  }
  T data = temp->GetData(); //Get data from bottom node
  if (prev == NULL) {
    m_top = NULL;
  } else {
    prev->SetNext(NULL); //Set next pointer of previous node to NULL
  }
  delete temp;
  m_size--;
  return data;
}

//Display function for Stack
template <typename T>
void Stack<T>::Display() {
  if (IsEmpty()) {
    cout << "Stack is empty" << endl; //Output if stack is empty
  } else {
    Node<T>* temp = m_top;
    while (temp != NULL) {
      cout << temp->GetData() << endl; // Output data from each node
      temp = temp->GetNext(); //Move to next node
    }
  }
}

//GetSize function for Stack
template <typename T>
size_t Stack<T>::GetSize() const {
  return m_size;
}

