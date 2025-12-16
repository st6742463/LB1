#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int m = 3;  // кількість рядків
    const int n = 4;  // кількість стовпців

    int matrix[m][n];  // оголошення двовимірного масиву

    cout << "Filling the matrix " << m << "x" << n << endl;
    cout << "====================" << endl;

    // Заповнення масиву даними
    for (int i = 0; i < m; i++) {
        cout << "Enter " << n << " elements for the string " << i + 1 << ": ";
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    // Виведення матриці
    cout << endl << "The resulting matrix:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(4) << matrix[i][j] << " ";
        }
        cout << endl;
    }

    // Пошук максимального елемента
    int maxValue = matrix[0][0];  // початкове значення максимуму
    int maxRow = 0;              // номер рядка максимального елемента
    int maxCol = 0;              // номер стовпця максимального елемента

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (matrix[i][j] > maxValue) {
                maxValue = matrix[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
    }

    // Виведення результатів
    cout << endl << "Search results:" << endl;
    cout << "======================" << endl;
    cout << "Maximum element: " << maxValue << endl;
    cout << "Its position in the array: " << endl;
    cout << " Row: " << maxRow + 1 << endl;
    cout << " Column: " << maxCol + 1 << endl;
    cout << " Index in the array: [" << maxRow << "][" << maxCol << "]" << endl;
    
    return 0;
}