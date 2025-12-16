#include <iostream>
using namespace std;

int main() {
    const int n = 12;  // Розмір масиву
    int arr[n];        // Наш масив

    cout << "Enter " << n << " different numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Initial array: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int max_index = 0;  // Позиція найбільшого числа
    int min_index = 0;  // Позиція найменшого числа
    
    for(int i = 1; i < n; i++) {
        if(arr[i] > arr[max_index]) {
            max_index = i;  // Знайшли нове найбільше число
        }
        if(arr[i] < arr[min_index]) {
            min_index = i;  // Знайшли нове найменше число
        }
    }
    
    cout << "Largest number: " << arr[max_index] << " (at position " << max_index << ")" << endl;
    cout << "Smallest number: " << arr[min_index] << " (at position " << min_index << ")" << endl;

    int temp = arr[max_index];      // Тимчасово зберігаємо найбільше число
    arr[max_index] = arr[min_index]; // На місце найбільшого ставимо найменше
    arr[min_index] = temp;          // На місце найменшого ставимо найбільше

    cout << "Result (after exchange): ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}