#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) return 0;

    int width = n * 4;

    cout << setw(width) << "" << " |";
    for (int j = 1; j <= n; j++) {
        cout << setw(4) << j;
    }
    cout << endl;

    cout << setw(width) << setfill('-') << "" << "-+" << setfill(' ');
    for (int j = 1; j <= n; j++) {
        cout << "----";
    }
    cout << endl;

    for (int i = 1; i <= n; i++) {
        cout << setw(width) << "" << " |";
        for (int j = 1; j <= n; j++) {
            cout << setw(4) << i * j;
        }
        cout << endl;
    }

    return 0;
}
