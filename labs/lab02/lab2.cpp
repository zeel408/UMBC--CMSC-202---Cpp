#include <iostream>
#include <cmath>
using namespace std;

double sumOfDoubles() {
    int num;
    double sum = 0;
    cout << "How many doubles would you like to add together? ";
    cin >> num;
    for (int i = 0; i < num; i++) {
        double input;
        cout << "Enter a double: ";
        cin >> input;
        sum += input;
    }
    cout << "Sum: " << sum << endl;
    return sum;
}
void greaterThanTwenty(double sum) {
    if (sum > 10) {
        cout << sum << " is greater than 10!" << endl;
    } else {
        cout << sum << " is not greater than 10!" << endl;
    }
}

int main() {
    double sum = sumOfDoubles();
    greaterThanTwenty(sum);
    return 0;
}
