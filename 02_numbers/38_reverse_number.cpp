#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int sign = 1;
    if (n < 0) {
        sign = -1;
        n = -n;
    }

    int result = 0;
    while (n > 0) {
        result = result * 10 + n % 10;
        n /= 10;
    }

    cout << result * sign;
    return 0;
}
