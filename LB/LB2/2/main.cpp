#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double x, y;
    
    cout << "Enter the x coordinate: ";
    cin >> x;
    cout << "Enter the y coordinate: ";
    cin >> y;
    
    // Перевірка, чи точка належить заштрихованій області
    bool isInArea = false;
    
    // Умови для заштрихованої області (припущення на основі схеми)
    if (x >= -1 && x <= 1) {
        if (y >= 0 && y <= 4) {
            isInArea = true;
        }
    }
    
    // Виведення результату
    if (isInArea) {
        cout << "The point (" << x << "; " << y << ") belongs to the shaded region" << endl;
    } else {
        cout << "Point (" << x << "; " << y << ") does NOT belong to the shaded region" << endl;
    }
    
    return 0;
}