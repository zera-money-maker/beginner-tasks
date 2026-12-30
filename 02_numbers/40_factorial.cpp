#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n < 0 || n > 20) {
        cout << "Error";
        return 0;
    }

    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }

    cout << result;
    return 0;
}
