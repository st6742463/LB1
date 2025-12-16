#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;
    const double EPSILON = 0.000001;

    cout << "Enter first integer: ";
    cin >> a;
    cout << "Enter second integer: ";
    cin >> b;

    double result1 = 1.0 / a;
    double result2 = 1.0 / b;

    if (fabs(result1 - result2) < EPSILON) {
        cout << "Results are equal" << endl;
    } else {
        cout << "Results are not equal" << endl;
    }

    return 0;
}
