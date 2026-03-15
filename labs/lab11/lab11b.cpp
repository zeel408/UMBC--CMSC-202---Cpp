/* Title: lab11a.cpp
      Course: CMSC 202 - Fall 2024
         Description: This introduces templated classes.
*/
#include <iostream>

template <typename T>
class DynamicArray {
private:
    T* arr;
    int size;

public:
    // Constructor
    DynamicArray() : arr(nullptr), size(0) {}

    // Destructor
    ~DynamicArray() {
        delete[] arr;
    }

    // Push function to add an element to the end of the dynamic array
    void Push(T val) {
        // Create a temporary array with size + 1 elements
        T* temp = new T[size + 1];
        
        // Copy arr values to temporary array
        for (int i = 0; i < size; ++i) {
            temp[i] = arr[i];
        }
        
        // Add the new element to the end
        temp[size] = val;
        
        // Deallocate arr
        delete[] arr;
        
        // Reinitialize arr with size + 1 elements
        arr = temp;
        
        // Increase the size variable
        ++size;
    }

    // Pop function to remove the last element from the dynamic array
    void Pop() {
        if (size == 0) return;

        // Create a temporary array with size - 1 elements
        T* temp = new T[size - 1];
        
        // Copy arr values to temporary array
        for (int i = 0; i < size - 1; ++i) {
            temp[i] = arr[i];
        }
        
        // Deallocate arr
        delete[] arr;
        
        // Reinitialize arr with size - 1 elements
        arr = temp;
        
        // Decrease the size variable
        --size;
    }

    // Display function to print all elements in the dynamic array
    void Display() const {
        std::cout << "Dynamic Array Elements:" << std::endl;
        for (int i = 0; i < size; ++i) {
            std::cout << arr[i] << " ";
        }
        std::cout << std::endl;
    }
};

int main() {
    DynamicArray<int> da;
    da.Display();
    da.Push(1);
    da.Display();
    da.Push(2);
    da.Push(3);
    da.Push(4);
    da.Display();
    da.Pop();
    da.Display();
    return 0;
}