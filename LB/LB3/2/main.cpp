#include <iostream>
using namespace std;

int main() {
    int number;
    
    cout << "Enter a number from 0 to 5: ";
    cin >> number;
    
    // Input validation
    if (number < 0 || number > 5) {
        cout << "Error! The number must be in the range from 0 to 5." << endl;
        return 1;
    }
    
    // Output the number name using switch
    cout << "The number name in Ukrainian: ";
    
    switch (number) {
        case 0:
            cout << "zero"; // zero
            break;
        case 1:
            cout << "one"; // one
            break;
        case 2:
            cout << "two"; // two
            break;
        case 3:
            cout << "three"; // three
            break;
        case 4:
            cout << "four"; // four
            break;
        case 5:
            cout << "five"; // five
            break;
    }
    
    cout << endl;
    
    return 0;
}