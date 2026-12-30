#include <iostream>
#include <string>
using namespace std;

void print(int x) {
    cout << x << endl;
}

void print(double x) {
    cout << x << endl;
}

void print(const string& s) {
    cout << s << endl;
}

int main() {
    print(42);
    print(3.14);
    print(string("hello"));
    return 0;
}
