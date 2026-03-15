#include "task.h"
#include <vector>
#include <iostream>
using namespace std;

enum URGENCY_CODE { IMMEDIATE, SOON, DISTANT };

void FillTodoList(vector<Task> &todoList) {
    int numTasks;
    cout << "How many tasks would you like to add to the todo list? ";
    cin >> numTasks;
    cin.ignore(); // Clear the buffer

    for (int i = 0; i < numTasks; ++i) {
        string name;
        int urgency;
        cout << "Item " << i + 1 << ":" << endl;
        cout << "What is the name of the task? ";
        getline(cin, name);
        
        // Prompt for urgency and validate input
        while (true) {
            cout << "How urgent is this task?" << endl;
            cout << "(0 = immediate, 1 = soon, 2 = distant)" << endl;
            cin >> urgency;
            cin.ignore(); // Clear the buffer

            if (urgency >= 0 && urgency <= 2) {
                break; // Valid input, exit loop
            } else {
                cout << "Invalid urgency. Please enter a value between 0 and 2." << endl;
            }
        }

        Task task(name, urgency);
        todoList.push_back(task);
    }
}

void DisplayWithoutIterator(vector<Task> &todoList) {
    cout << "We have " << todoList.size() << " tasks on the todo list." << endl;
    for (size_t i = 0; i < todoList.size(); ++i) {
        switch (todoList[i].GetUrgency()) {
            case IMMEDIATE:
                cout << "!! Immediate: ";
                break;
            case SOON:
                cout << "!  Soon: ";
                break;
            case DISTANT:
                cout << "-  Distant: ";
                break;
            default:
                cout << "-  None: ";
                break;
        }
        cout << todoList[i].GetName() << "." << endl;
    }
}

void DisplayWithIterator(vector<Task> &todoList) {
    cout << "We have " << todoList.size() << " tasks on the todo list." << endl;
    for (auto it = todoList.begin(); it != todoList.end(); ++it) {
        switch (it->GetUrgency()) {
            case IMMEDIATE:
                cout << "!! Immediate: ";
                break;
            case SOON:
                cout << "!  Soon: ";
                break;
            case DISTANT:
                cout << "-  Distant: ";
                break;
            default:
                cout << "-  None: ";
                break;
        }
        cout << it->GetName() << "." << endl;
    }
}

int main() {
    vector<Task> todoList;
    FillTodoList(todoList);

    cout << "Displaying Todo List without iterator:" << endl;
    DisplayWithoutIterator(todoList);
    cout << endl << "Displaying Todo List with iterator:" << endl;
    DisplayWithIterator(todoList);

    cout << endl << "What a good-looking todo list!" << endl;
    return 0;
}