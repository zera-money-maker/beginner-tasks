#include <iostream>
using namespace std;

int main() {
    char figure;
    double a, b, c;
    cin >> figure;

    if (figure == 's') {
        cin >> a;
        cout << 4 * a;
    } else if (figure == 'r') {
        cin >> a >> b;
        cout << 2 * (a + b);
    } else if (figure == 't') {
        cin >> a >> b >> c;
        cout << a + b + c;
    } else {
        cout << "Incorrect";
    }

    return 0;
}
