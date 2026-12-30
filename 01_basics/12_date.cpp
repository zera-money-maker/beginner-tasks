#include <iostream>
using namespace std;

int main() {
    int d, m, y;
    cin >> d >> m >> y;

    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)) {
        days[1] = 29;
    }

    if (y > 0 && m >= 1 && m <= 12 && d >= 1 && d <= days[m - 1]) {
        cout << "Correct";
    } else {
        cout << "Incorrect";
    }

    return 0;
}
