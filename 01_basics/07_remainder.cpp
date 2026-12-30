#include <iostream>
using namespace std;

int main() {
    unsigned int a;
    int n;
    cin >> a >> n;

    if (n >= 0 && n < 32) {
        cout << (a & ((1u << n) - 1));
    } else {
        cout << "Error";
    }

    return 0;
}
