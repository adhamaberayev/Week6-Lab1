#include <iostream>

using namespace std;

void displayEven(int number) {
    if (number < 0) {
        number = -number;
    }
    if (number == 0) {
        return;
    }
    displayEven(number / 10);
    int digit = number % 10;
    if (digit % 2 == 0) {
        cout << digit << " ";
    }
}

int main() {
    int userNumber;
    cout << "Enter an integer: ";
    cin >> userNumber;
    cout << "Even digits: ";
    if (userNumber == 0) {
        cout << 0;
    } else {
        displayEven(userNumber);
    }
    cout << endl;

    return 0;
}