#include <iostream>
using namespace std;

int main() {

    int tab[10];
    int i, max, min;
    cout << "Enter 10 numbers: " << endl;
    for(i=0; i < 10; i++) {
        cin >> tab[i];
    }

    max = tab[0];
    min = tab[0];
    // Initialisation du max et min
    for (i=1; i < 10; i++) {
        if(tab[i] > max) {
            max = tab[i];
        }
        if(tab[i] < min) {
            min = tab[i];
        }
    }
    cout << "The maximum is: " << max << endl;
    cout << "The minimum is: " << min << endl;

    return 0;


}