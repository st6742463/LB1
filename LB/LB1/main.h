#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    double a, b, y;

    cout << "Введіть значення a: ";
    cin >> a;
    cout << "Введіть значення b: ";
    cin >> b;

    // Обчислення функції y = f(a, b)
    y = (2 - cos(b)) / (1 + sin(a)) + (1 + cos(a) - 2) / (1 + sin(b)) + 0.707;

    // Виведення результату з точністю до 3 знаків після коми
    cout << fixed << setprecision(3);
    cout << "Результат y = f(a, b) = " << y << endl;

    return 0;
}