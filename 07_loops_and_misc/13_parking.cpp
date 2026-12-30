#include <iostream>
using namespace std;

int main() {
    double hours, price;
    char type;
    cin >> hours >> type;

    if (hours < 0) {
        cout << "Error";
        return 0;
    }

    if (type == 'M') {
        price = hours * 20;
        if (hours > 5) price = price * 1.15;
    } else if (type == 'C') {
        price = hours * 50;
    } else if (type == 'T') {
        price = hours * 100;
    } else {
        cout << "Error";
        return 0;
    }

    cout << price;
    return 0;
}
