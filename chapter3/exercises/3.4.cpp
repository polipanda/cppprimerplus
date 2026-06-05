// collect seconds as a long integer
// display the time in days, hours, minutes, and seconds

#include <iostream>

int main() {
    using namespace std;

    const int HOURS_IN_DAY = 24;
    const int MINUTES_IN_HOUR = 60;
    const int SECONDS_PER_MINUTE = 60;

    long secondsGiven;
    cout << "How many seconds? ";
    cin >> secondsGiven;

    long days = secondsGiven / (HOURS_IN_DAY * MINUTES_IN_HOUR * SECONDS_PER_MINUTE);
    secondsGiven -= days * HOURS_IN_DAY * MINUTES_IN_HOUR * SECONDS_PER_MINUTE;

    long hours = secondsGiven / (MINUTES_IN_HOUR * SECONDS_PER_MINUTE);
    secondsGiven -= hours * MINUTES_IN_HOUR * SECONDS_PER_MINUTE;

    long minutes = secondsGiven / (SECONDS_PER_MINUTE);
    secondsGiven -= minutes * SECONDS_PER_MINUTE;

    long seconds = secondsGiven % SECONDS_PER_MINUTE;

    cout << secondsGiven << " seconds = " << days << " days, " << hours << " hours, " << minutes << " minutes, " << seconds << " seconds" << endl;
}