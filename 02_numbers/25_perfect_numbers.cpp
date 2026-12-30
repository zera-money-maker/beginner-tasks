#include <iostream>
using namespace std;

bool isPerfect(long long x) {
    if (x < 2) return false;

    long long sum = 1;
    for (long long d = 2; d * d <= x; d++) {
        if (x % d == 0) {
            sum += d;
            if (d != x / d) {
                sum += x / d;
            }
        }
    }

    return sum == x;
}

int main() {
    long long n;
    cin >> n;

    for (long long x = 1; x <= n; x++) {
        if (isPerfect(x)) {
            cout << x << " ";
        }
    }

    return 0;
}
