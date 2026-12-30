#include <iostream>
using namespace std;

int main() {
    char letter;
    int number;
    cin >> letter >> number;

    if (letter < 'A' || letter > 'H' || number < 1 || number > 8) {
        cout << "Incorrect";
    } else if ((letter - 'A' + number) % 2 == 0) {
        cout << "Black";
    } else {
        cout << "White";
    }

    return 0;
}
