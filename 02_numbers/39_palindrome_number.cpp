#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int original = n;
    int reversed = 0;

    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }

    if (original >= 0 && original == reversed) cout << "Yes";
    else cout << "No";

    return 0;
}
