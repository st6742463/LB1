#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    double x, y;
    
    cout << "Function calculation y = sin(5x) + |5x - 1.5|" << endl;
    cout << "Enter 5 values x:" << endl;
    
    // Обробка 5 значень x
    for(int i = 1; i <= 5; i++) {
        cout << "x" << i << " = ";
        cin >> x;
        
        // Обчислення функції
        y = sin(5 * x) + abs(5 * x - 1.5);
        
        cout << "y = sin(5*" << x << ") + |5*" << x << " - 1.5| = " << y << endl;
        cout << "-------------------" << endl;
    }
    
    return 0;
}