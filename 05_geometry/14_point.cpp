#include <iostream>
using namespace std;

int main() {
    double x, y;
    cin >> x >> y;

    if (x < 0 || x > 4 || y < 0 || y > 4) {
        cout << "Outside";
    } else if (y <= -x + 2 || y >= -x + 6) {
        cout << "Hatched";
    } else {
        cout << "Inside";
    }

    return 0;
}
