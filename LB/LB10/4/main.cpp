#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int m = 4;  // кількість рядків
    const int n = 6;  // кількість стовпців

    int matrix[m][n];  // оголошення двовимірного масиву
    int columnSum[n] = {0};  // масив для зберігання сум стовпців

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

    // Обчислення сум стовпців
    for (int j = 0; j < n; j++) {
        for (int i = 0; i < m; i++) {
            columnSum[j] += matrix[i][j];
        }
    }

    // Виведення результатів
    cout << endl << "The sums of the elements of each column:" << endl;
    cout << "=================================" << endl;
    for (int j = 0; j < n; j++) {
        cout << "Column " << j + 1 << ": sum = " << columnSum[j] << endl;
    }
    
    return 0;
}