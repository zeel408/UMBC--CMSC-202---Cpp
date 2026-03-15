#include <iostream>
#include <string>
using namespace std;

int main () {
  string name;
  int age = 0 ;
  
  cout << "Enter your dogs name: " << endl;
  getline(cin,name);
  cout << "what is your dog's age 0-25 : "  << endl;
  cin.ignore(100, '\n');
  
  while (cin.fail() or age < 0 or age > 25) {
        cout << "Please enter your dog's age, it should be an integer between 0 and 25: " << endl;
        cin >> age;
        if (cin.fail() or age < 0 or age > 25) {
            cout << "Invalid input. Please enter a valid integer for age." << endl;
            cin.clear();
            cin.ignore(100, '\n');  // Replace max with a specific value (100)
        }
    }
  

int attempts = 0;

  while (attempts != 3) {
        int option;
        cout << "What would you like to do?" << endl;
        cout << "1. Play fetch with " << name << endl;
        cout << "2. Feed " << name << endl;
        cout << "3. Pet " << name << endl;
        cin >> option;

        // Perform actions based on the user's choice
        if (option == 1) {
            cout << name << " gets the stick and returns to you!" << endl;
        } else if (option == 2) {
            cout << name << " hungrily eats their food." << endl;
        } else if (option == 3) {
            cout << "You happily pet " << name << "." << endl;
        } else {
            cout << " invslid option , try again " << endl;
            // If an invalid option is chosen, decrement attempts
            attempts = attempts - 1;
        }

        // Increment attempts
        attempts = attempts + 1;
    }
    // Display a farewell message
    cout << "You are a great pet owner! Good-bye" << endl;

    return 0;
}

