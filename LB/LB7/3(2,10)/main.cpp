#include <iostream>

using namespace std;

int main(void) {
    int n;
    const int MAX_SIZE = 50;  // Розумне обмеження для екрану

    // Запитуємо розмір квадрата
    cout << "Enter the size of the square (n > 1): ";
    cin >> n;

    if (n <= 1) {
        cout << "Error: Size must be greater than 1!" << endl;
        return 1;
    }
    
    if (n > MAX_SIZE) {
        cout << "Error: Size is too large! Maximum allowed is " << MAX_SIZE << endl;
        return 1;
    }
    
    //  Верхня межа квадрата
    cout << '+';
    for(int i = 0; i < n; i++)
        cout << '-';
    cout << '+' << endl;
    
    //  Бічні сторони та середина квадрата
    for(int i = 0; i < n; i++) {
        cout << '|';
        for(int j = 0; j < n; j++)
            cout << ' ';
        cout << '|' << endl;
    }
    
    //  Нижня межа квадрата
    cout << '+';
    for(int i = 0; i < n; i++)
        cout << '-';
    cout << '+' << endl;

    return 0;
}