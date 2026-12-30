#include <iostream>
using namespace std;

int main() {
    int a[6] = {3, 8, 2, 15, 7, 4};
    int mx = a[0];

    for (int i = 1; i < 6; i++) {
        if (a[i] > mx) mx = a[i];
    }

    cout << mx;
    return 0;
}
