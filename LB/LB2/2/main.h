#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double x, y;
    
    cout << "Введіть координату x: ";
    cin >> x;
    cout << "Введіть координату y: ";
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
        cout << "Точка (" << x << "; " << y << ") належить заштрихованій області" << endl;
    } else {
        cout << "Точка (" << x << "; " << y << ") НЕ належить заштрихованій області" << endl;
    }
    
    return 0;
}