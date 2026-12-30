#include <iostream>
using namespace std;

bool isPrime(long long x) {
    if (x < 2) return false;
    if (x == 2) return true;
    if (x % 2 == 0) return false;

    for (long long i = 3; i * i <= x; i += 2) {
        if (x % i == 0) return false;
    }

    return true;
}

int main() {
    long long a, b;
    cin >> a >> b;

    if (a > b) {
        long long t = a;
        a = b;
        b = t;
    }

    for (long long x = a; x <= b; x++) {
        if (isPrime(x)) {
            cout << x << " ";
        }
    }

    return 0;
}
