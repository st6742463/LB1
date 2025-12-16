#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int m = 4;  // кількість рядків
    const int n = 7;  // кількість стовпців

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

    // Пошук мінімального елемента
    int minValue = matrix[0][0];  // початкове значення мінімуму
    int minRow = 0;              // номер рядка мінімального елемента
    int minCol = 0;              // номер стовпця мінімального елемента

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (matrix[i][j] < minValue) {
                minValue = matrix[i][j];
                minRow = i;
                minCol = j;
            }
        }
    }

    // Виведення результатів
    cout << endl << "Search results:" << endl;
    cout << "======================" << endl;
    cout << "Minimum element: " << minValue << endl;
    cout << "Its position in the array: " << endl;
    cout << " Row: " << minRow + 1 << endl;
    cout << " Column: " << minCol + 1 << endl;
    cout << " Index in the array: [" << minRow << "][" << minCol << "]" << endl;
    
    return 0;
}