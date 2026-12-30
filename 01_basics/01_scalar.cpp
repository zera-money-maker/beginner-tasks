#include <iostream>
using namespace std;

int scalar(int a[], int b[], int n, int m) {
    if (n != m) return 0;
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i] * b[i];
    }
    return sum;
}

int main() {
    int a[] = {1, 2, 3};
    int b[] = {4, 5, 6};
    cout << scalar(a, b, 3, 3);
    return 0;
}
