#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    const int n = 12;
    int arr[n];
    
    cout << "Enter 12 numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    // Копіюємо масив
    int zrostannya[n], spadannya[n]; //створюємо дві копії
    for(int i = 0; i < n; i++) {
        zrostannya[i] = arr[i];
        spadannya[i] = arr[i];
    }
    
    // Сортуємо за зростанням
    sort(zrostannya, zrostannya + n);
    
    // Сортуємо за спаданням
    sort(spadannya, spadannya + n);
    //  перевертаємо масив
    for(int i = 0; i < n/2; i++) {
        int temp = spadannya[i];
        spadannya[i] = spadannya[n-1-i];
        spadannya[n-1-i] = temp;
    }
    
    // Результати
    cout << "In ascending order: ";
    for(int i = 0; i < n; i++) cout << zrostannya[i] << " ";
    cout << endl;
    
    cout << "In descending order:  ";
    for(int i = 0; i < n; i++) cout << spadannya[i] << " ";
    cout << endl;
    
    return 0;
}