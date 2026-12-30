#include <iostream>
using namespace std;

int main() {
    double x, y;
    cin >> x >> y;

    if (x < -1 || x > 1 || y < -1 || y > 1) {
        cout << "Outside";
    } else if (x + y <= 1 && x + y >= -1 && x - y <= 1 && x - y >= -1) {
        if (x + y == 1 || x + y == -1 || x - y == 1 || x - y == -1) {
            cout << "On border";
        } else {
            cout << "Inside";
        }
    } else {
        cout << "Outside";
    }

    return 0;
}
