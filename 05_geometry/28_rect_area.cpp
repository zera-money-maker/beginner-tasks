#include <iostream>
using namespace std;

int RectArea(const int& a, const int& b) {
    return a * b / 2;
}

double RectArea(const double& a, const double& b) {
    return a * b / 2.0;
}

int main() {
    int ia = 3, ib = 4;
    double da = 3.0, db = 4.0;

    cout << RectArea(ia, ib) << endl;
    cout << RectArea(da, db) << endl;

    return 0;
}
