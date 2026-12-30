#include <iostream>
using namespace std;

int main() {
    int a[5] = {4, 8, 2, 9, 6};
    int x;
    cin >> x;

    bool found = false;

    for (int i = 0; i < 5; i++) {
        if (a[i] == x) {
            found = true;
            break;
        }
    }

    if (found) cout << "Found";
    else cout << "Not found";

    return 0;
}
