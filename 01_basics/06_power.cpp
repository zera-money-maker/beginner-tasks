#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n >= 0 && n < 31) {
        cout << (1 << n);
    } else {
        cout << "Error";
    }

    return 0;
}
