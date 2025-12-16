#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int m = 6;  // кількість рядків
    const int n = 4;  // кількість стовпців

    int matrix[m][n];  // оголошення двовимірного масиву
    int evenCount[n] = {0};  // масив для зберігання кількості парних чисел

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

    // Підрахунок парних чисел у кожному стовпці
    for (int j = 0; j < n; j++) {
        for (int i = 0; i < m; i++) {
            if (matrix[i][j] % 2 == 0) {
                evenCount[j]++;
            }
        }
    }

    // Виведення результатів
    cout << endl << "Number of even numbers in each column:" << endl;
    cout << "==========================================" << endl;
    for (int j = 0; j < n; j++) {
        cout << "Column " << j + 1 << ": " << evenCount[j] << " of even numbers" << endl;
    }
    
    return 0;
}