#include <iostream>
using namespace std;

int main() {
    long long product = 1;  // Використовуємо long long для великих чисел
    int count = 0;          // Лічильник знайдених чисел
    
    cout << "Numbers that are multiples of 3 and not greater than 100:" << endl;
    
    // Цикл for для перебору чисел
    for (int i = 3; i <= 100; i += 3) {
        cout << i << " ";
        product *= i;       // Помножуємо добуток на поточне число
        count++;            // Збільшуємо лічильник
    }
    
    cout << endl << endl;
    cout << "Number of numbers: " << count << endl;
    cout << "Product of numbers: " << product << endl;
    
    return 0;
}