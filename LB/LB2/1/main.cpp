#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    double x, Y;
    
    cout << "Enter a value x: ";
    cin >> x;
    
    // Обчислення функції Y залежно від значення x
    if (x <= 1) {
        Y = 0.5 * cos(x) + 4 * x;
        cout << "The formula used for x ≤ 1" << endl;
    } 
    else if (x < 0) {
        Y = 0.25 * pow(x, 4) + 2 * pow(x, 2);
        cout << "The formula used for x < 0" << endl;
    }
    else { // x > 1
        Y = 0.9 * sqrt(x) - 0.8 * x;
        cout << "The formula used for x > 1" << endl;
    }
    
    // Виведення результату з точністю до 4 знаків після коми
    cout << fixed << setprecision(4);
    cout << "Result Y = " << Y << endl;
    
    return 0;
}