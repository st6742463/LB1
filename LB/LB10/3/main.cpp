#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int m = 5;  // кількість рядків
    const int n = 7;  // кількість стовпців

    int matrix[m][n];  // оголошення двовимірного масиву
    int rowSum[m] = {0};  // масив для зберігання сум рядків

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

    // Обчислення сум рядків
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            rowSum[i] += matrix[i][j];
        }
    }

    // Виведення результатів
    cout << endl << "Sums of elements of each row:" << endl;
    cout << "===============================" << endl;
    for (int i = 0; i < m; i++) {
        cout << "String " << i + 1 << ": sum = " << rowSum[i] << endl;
    }
    
    return 0;
}