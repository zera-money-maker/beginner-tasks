#include <iostream>
using namespace std;

double area(double a, double b) {
    return a * b;
}

int main() {
    double a, b;
    cin >> a >> b;

    if (a <= 0 || b <= 0) {
        cout << "Error";
    } else {
        cout << area(a, b);
    }

    return 0;
}
