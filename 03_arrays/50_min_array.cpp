#include <iostream>
using namespace std;

int main() {
    int a[6] = {7, 3, 9, 1, 5, 4};
    int mn = a[0];

    for (int i = 1; i < 6; i++) {
        if (a[i] < mn) mn = a[i];
    }

    cout << mn;
    return 0;
}
