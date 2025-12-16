#include <iostream>
using namespace std;

int main() {
    const int n = 12;
    int arr[n];

    cout << "Enter " << n << " numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Initial array: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int zero_position = -1;  // -1 означає, що нуль ще не знайдено

    for(int i = 0; i < n; i++) {
        if(arr[i] == 0) {
            zero_position = i;
            break;
        }
    }


    if(zero_position != -1) {
        cout << "The first zero element is at position: " << zero_position << endl;
    } else {
        cout << "The array contains no zero elements" << endl;
    }
    return 0;
}