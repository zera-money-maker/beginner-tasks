#include <iostream>
using namespace std;

int main() {
    int canvas[3][3] = {
        {1, 2, 3},
        {2, 3, 1},
        {3, 1, 2}
    };

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (canvas[i][j] == 1) cout << "Red ";
            else if (canvas[i][j] == 2) cout << "Blue ";
            else cout << "Green ";
        }
        cout << endl;
    }

    return 0;
}
