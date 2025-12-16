#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int m = 3;  // кількість рядків
    const int n = 3;  // кількість стовпців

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

    // Обчислення сум по діагоналях
    int mainDiagonalSum = 0;    // сума головної діагоналі
    int secondaryDiagonalSum = 0; // сума побічної діагоналі

    for (int i = 0; i < m; i++) {
        // Головна діагональ: індекси [i][i]
        mainDiagonalSum += matrix[i][i];

        // Побічна діагональ: індекси [i][n-1-i]
        secondaryDiagonalSum += matrix[i][n - 1 - i];
    }

    // Виведення результатів
    cout << endl << "Calculation results:" << endl;
    cout << "=====================" << endl;
    cout << "The sum of the main diagonal: " << mainDiagonalSum << endl;
    cout << "The sum of the side diagonal: " << secondaryDiagonalSum << endl;
    
    return 0;
}