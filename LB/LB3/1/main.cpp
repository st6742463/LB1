#include <iostream>
using namespace std;

int main() {
    int N;
    
    cout << "Enter a natural number N: ";
    cin >> N;
    
    // Перевірка чи число додатнє
    if (N <= 0) {
        cout << "Error: the number must be natural (positive)!" << endl;
        return 1;
    }
    
    int temp = N;  // Тимчасова змінна для роботи
    int countOdd = 0;  // Лічильник непарних цифр
    
    cout << "Digits of a number " << N << ": ";
    
    // Розкладання числа на цифри та підрахунок непарних
    while (temp > 0) {
        int digit = temp % 10;  // Отримуємо останню цифру
        
        cout << digit << " ";  // Виводимо цифру
        
        // Перевірка чи цифра непарна
        if (digit % 2 != 0) {
            countOdd++;
        }
        
        temp = temp / 10;  // Видаляємо останню цифру
    }
    
    cout << endl;
    cout << "Number of odd digits: " << countOdd << endl;
    
    return 0;
}