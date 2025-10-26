#include <iostream>
using namespace std;

int multiplierof2(int number) {
    return number % 2;
}

int multiplierof3(int number) {
    return number % 3;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (multiplierof2(number) == 0) {
        cout << number << " is a multiple of 2." << endl;
    }
    else {
        cout << number << " is not a multiple of 2." << endl;
    }

    if (multiplierof3(number) == 0) {
        cout << number << " is a multiple of 3." << endl;
    }
    else {
        cout << number << " is not a multiple of 3." << endl;
    }
    if (multiplierof2(number) == 0 && multiplierof3(number) == 0) {
        cout << number << " is a multiple of both 2 and 3." << endl;
    }
    else {
        cout << number << " is not a multiple of both 2 and 3." << endl;
    }
    return 0;
}