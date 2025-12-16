#include <iostream>
using namespace std;

int main() {
    const int n = 12;  // Розмір масиву
    int arr[n];
    
    // Вводимо числа в масив
    cout << "Enter " << n << " numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    // Показуємо початковий масив
    cout << "Initial array: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int max_index = 0;  // Позиція найбільшого числа
    for(int i = 1; i < n; i++) {
        if(arr[i] > arr[max_index]) {
            max_index = i;  // Знайшли нове найбільше число
        }
    }
    
    cout << "The largest number: " << arr[max_index] << " (at position " << max_index << ")" << endl;

    for(int i = 0; i < max_index; i++) {
        if(arr[i] < 0) {  // Якщо число від'ємне
            arr[i] = 0;   // Замінюємо на нуль
        }
    }
    
    // результат
    cout << "Result: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}