#include <iostream>
using namespace std;

enum permissions {
    READ = 1 << 0,
    WRITE = 1 << 1,
    EXECUTE = 1 << 2,
    ADMIN = 1 << 3
};

int main() {
    int mask = ADMIN | READ | WRITE;

    if (mask & (READ | WRITE)) cout << "Read and write: yes" << endl;

    if (mask & EXECUTE) cout << "Execute: yes" << endl;
    else cout << "Execute: no" << endl;

    mask = mask & ~ADMIN;

    if (mask & READ) cout << "Read" << endl;
    if (mask & WRITE) cout << "Write" << endl;
    if (mask & EXECUTE) cout << "Execute" << endl;
    if (mask & ADMIN) cout << "Admin" << endl;

    return 0;
}
