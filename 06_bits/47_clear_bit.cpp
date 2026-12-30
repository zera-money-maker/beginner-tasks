#include <iostream>
using namespace std;

int main() {
    unsigned int n;
    int k;
    cin >> n >> k;

    if (k < 0 || k >= 32) {
        cout << "Error";
    } else {
        cout << (n & ~(1u << k));
    }

    return 0;
}
