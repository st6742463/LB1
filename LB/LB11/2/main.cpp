#include <iostream>
using namespace std;


struct Time {
    int hours;
    int minutes;
};

int main() {
    Time start, end, result;

    cout << "Enter start time (hours minutes): ";
    cin >> start.hours >> start.minutes;


    cout << "Enter the end time (hours minutes): ";
    cin >> end.hours >> end.minutes;


    if (start.hours < 0 || start.hours > 23 || start.minutes < 0 || start.minutes > 59 ||
        end.hours < 0 || end.hours > 23 || end.minutes < 0 || end.minutes > 59) {
        cout << "Error: Incorrect time!";
        return 1;
        }

    int start_total = start.hours * 60 + start.minutes;
    int end_total = end.hours * 60 + end.minutes;


    if (end_total < start_total) {
        end_total += 24 * 60;
    }

    int difference = end_total - start_total;

    result.hours = difference / 60;
    result.minutes = difference % 60;

    cout << "\nEvent duration: " << result.hours << " hours " << result.minutes << " minutes";

    return 0;
}