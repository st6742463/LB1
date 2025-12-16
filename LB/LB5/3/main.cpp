#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double a, b, h, x, y;
    
    cout << "Tabulation of the function y = sin(x) + sqrt(-x)" << endl;
    cout << "========================================" << endl;
    
    // Введення даних
    cout << "Enter the start of the interval a: ";
    cin >> a;
    cout << "Enter the end of the interval b: ";
    cin >> b;
    cout << "Enter step h: ";
    cin >> h;
    
    // Перевірка коректності введення
    if (h <= 0) {
        cout << "Error: step h must be positive!" << endl;
        return 1;
    }
    
    if (a > b) {
        cout << "Error: the beginning of interval a must be less than the end of b!" << endl;
        return 1;
    }
    
    cout << endl;
    cout << "Tabulation results:" << endl;
    cout << "======================" << endl;
    
    // Виведення заголовка таблиці
    cout << setw(12) << "X" << setw(15) << "Y" << endl;
    cout << setw(12) << "---" << setw(15) << "---" << endl;
    
    // Цикл з передумовою (while) для табулювання
    x = a;
    while (x <= b) {
        // Перевірка ОДЗ: -x має бути >= 0 (тобто x <= 0)
        if (x > 0) {
            cout << "Warning! x = " << x << " does not belong to the ODZ (-x must be >= 0)" << endl;
            cout << "The calculation is terminated." << endl;
            break;
        }
        
        // Обчислення значення функції
        y = sin(x) + sqrt(-x);
        
        // Виведення результату у вигляді таблиці
        cout << fixed << setprecision(4);
        cout << setw(12) << x << setw(15) << y << endl;
        
        // Збільшення x на крок h
        x += h;
    }
    
    cout << "======================" << endl;
    
    return 0;
}