// Ask the user to enter an hour value and a minute value. main() should then pass these two values to
// a type void function that displays the two values as such:
//      Enter the number of hours: 9
//      Enter the number of minutes: 20
//      Time: 9:20

#include <iostream>
using namespace std;
void printTime(int, int);

int main() {
    int hour;
    int minute;
    cout << "Enter the number of hours: ";
    cin >> hour;
    cout << "Enter the number of minutes: ";
    cin >> minute;

    printTime(hour, minute);
    return 0;
}

void printTime(int hour, int minute) {
    cout << "Time: " << hour << ":" << minute;
}