#include <iostream>
using namespace std;

int main() {
    double x, y, r;
    cin >> x >> y >> r;

    double d = x * x + y * y;

    if (d < r * r) cout << "Inside";
    else if (d == r * r) cout << "On border";
    else cout << "Outside";

    return 0;
}
