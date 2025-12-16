#include <iostream>
using namespace std;

int main() {
    const int n = 12;
    int arr[n];
    int A;

    cout << "Enter " << n << " numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter the number A: ";
    cin >> A;

    cout << "Initial array: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int count = 0;  // Лічильник
    
    for(int i = 0; i < n; i++) {
        if(arr[i] > A) {
            count++;  // Знайшли число більше за A
        }
    }

    cout << "Number of numbers greater than " << A << ": " << count << endl;
    return 0;
}