#include <iostream>
#include <limits>
using namespace std;

int main() {
    unsigned int a = 1;

    cout << sizeof(a) << endl;
    cout << numeric_limits<unsigned int>::min() << endl;
    cout << numeric_limits<unsigned int>::max() << endl;

    return 0;
}
