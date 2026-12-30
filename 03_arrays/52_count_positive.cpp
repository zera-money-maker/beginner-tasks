#include <iostream>
using namespace std;

int main() {
    int a[7] = {-2, 5, 0, 8, -1, 3, 4};
    int count = 0;

    for (int i = 0; i < 7; i++) {
        if (a[i] > 0) count++;
    }

    cout << count;
    return 0;
}
