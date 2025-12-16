#include <iostream>
using namespace std;


struct Time {
    int hours;
    int minutes;
};

int main() {
    Time startTime;
    int addMinutes;

    cout << "Enter the start time:" << endl;
    

    do {
        cout << "Hours (0-23): ";
        cin >> startTime.hours;
        if(startTime.hours < 0 || startTime.hours > 23) {
            cout << "Error! Hours must be between 0 and 23." << endl;
        }
    } while(startTime.hours < 0 || startTime.hours > 23);
    

    do {
        cout << "Minutes (0-59): ";
        cin >> startTime.minutes;
        if(startTime.minutes < 0 || startTime.minutes > 59) {
            cout << "Error! Minutes must be between 0 and 59." << endl;
        }
    } while(startTime.minutes < 0 || startTime.minutes > 59);
    

    cout << "\nEnter the number of minutes to add: ";
    cin >> addMinutes;

    cout << "\nStarting time: ";


    if(startTime.hours < 10) cout << "0";
    cout << startTime.hours << ":";
    if(startTime.minutes < 10) cout << "0";
    cout << startTime.minutes << endl;

    Time newTime;
    

    int totalMinutes = startTime.hours * 60 + startTime.minutes + addMinutes;
    

    newTime.hours = (totalMinutes / 60) % 24;
    newTime.minutes = totalMinutes % 60;
    

    cout << "In " << addMinutes << " minutes it will be: ";

    if(newTime.hours < 10) cout << "0";
    cout << newTime.hours << ":";
    if(newTime.minutes < 10) cout << "0";
    cout << newTime.minutes << endl;
    
    return 0;
}