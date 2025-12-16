#include <iostream>
using namespace std;

int main() {
    const int n = 12;
    int arr[n];
    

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
    
    for(int i = 1; i < n; i++) {
        if(arr[i] > arr[max_index]) {
            max_index = i;
        }
    }

    int second_max;
    
    if(max_index == 0) {

        second_max = arr[1];
        for(int i = 2; i < n; i++) {
            if(arr[i] > second_max) {
                second_max = arr[i];
            }
        }
    } else {

        second_max = arr[0];
        for(int i = 1; i < n; i++) {
            if(i != max_index && arr[i] > second_max) {
                second_max = arr[i];
            }
        }
    }

    cout << "Largest number: " << arr[max_index] << endl;
    cout << "Second largest number: " << second_max << endl;
    
    return 0;
}