#include <iostream>
using namespace std;

int power(int a, int b) {
    int result = 1;

    for (int i = 0; i < b; i++) {
        result *= a;
    }

    return result;
}

int main() {
    int a, b;
    cin >> a >> b;

    if (b < 0) {
        cout << "Error";
    } else {
        cout << power(a, b);
    }

    return 0;
}
