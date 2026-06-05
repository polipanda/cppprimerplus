// ask for latitude in degrees
// ask for latitude in minutes
// ask for latitude in seconds
// display latitude in decimal format

#include <iostream>

int main() {
    using namespace std;

    const int SECONDS_PER_MINUTE = 60;
    const int MINUTE_PER_DEGREE = 60;

    int degrees;
    int minutes;
    int seconds;

    cout << "Enter a latitude in degrees, minutes, and seconds." << endl;
    cout << "First, enter the degrees: ";
    cin >> degrees;
    cout << "Enter the minutes: ";
    cin >> minutes;
    cout << "Enter the seconds: ";
    cin >> seconds;

    float decimalFormat = float(minutes) / MINUTE_PER_DEGREE + (float(seconds) / SECONDS_PER_MINUTE) / MINUTE_PER_DEGREE + degrees;

    cout << degrees
        << " degrees, "
        << minutes
        << " minutes, "
        << seconds
        << " seconds = "
        << decimalFormat
        << " degrees"
        << endl;
}