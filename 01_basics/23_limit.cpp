#include <iostream>
#include <cmath>
#include <functional>
using namespace std;

const double EPS = 0.001;
const double DELTA = 0.0001;

double limit(function<double(double)> f, double a) {
    double vals[4] = {
        f(a + DELTA),
        f(a - DELTA),
        f(a + 2 * DELTA),
        f(a - 2 * DELTA)
    };

    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 4; j++) {
            if (fabs(vals[i] - vals[j]) > EPS) {
                cout << "Limit does not exist" << endl;
                return NAN;
            }
        }
    }

    return (vals[0] + vals[1] + vals[2] + vals[3]) / 4.0;
}

int main() {
    auto f = [](double x) { return (x * x - 4) / (x - 2); };
    cout << limit(f, 2) << endl;
    return 0;
}
