#include <iostream>
#include <bitset>
using namespace std;

int main() {
    unsigned int a;
    int k;
    cin >> a >> k;

    if (k < 0 || k >= 32) {
        cout << "Error";
        return 0;
    }

    unsigned int on = a | (1u << k);
    unsigned int off = a & ~(1u << k);

    cout << bitset<32>(on) << endl;
    cout << bitset<32>(off) << endl;

    return 0;
}
