#include <iostream>
#include <bitset>
using namespace std;

int main() {
    unsigned int a;
    cin >> a;

    bitset<32> number(a);
    bitset<8> mask(5);

    cout << number << endl;
    cout << mask << endl;

    return 0;
}
