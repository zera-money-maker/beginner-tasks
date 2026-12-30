#include <iostream>
using namespace std;

int main() {
    int a[7] = {1, 4, 6, 3, 8, 9, 10};
    int count = 0;

    for (int i = 0; i < 7; i++) {
        if (a[i] % 2 == 0) count++;
    }

    cout << count;
    return 0;
}
