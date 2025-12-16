#include <iostream>

using namespace std;

int main(void) {

    double pi4 = 0.;
    long n; //кількість ітерацій

    cout << "Number of iterations? ";
    cin >> n;
    
    for (long i = 0; i < n; i++) {
        // Обчислюємо поточний доданок ряду
        double term = 1.0 / (2 * i + 1);
        
        // Змінюємо знак для парних/непарних ітерацій
        if (i % 2 == 0) {
            // Парні індекси: додаємо доданок
            pi4 += term;
        } else {
            // Непарні індекси: віднімаємо доданок
            pi4 -= term;
        }
    }

    cout.precision(20);

    cout << "Pi = " << (pi4 * 4.) << endl;
    return 0;
}