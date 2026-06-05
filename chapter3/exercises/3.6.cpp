// ask for liters used per 100km
// convert to miles per gallon
// 100km = 62.14 miles and 1 gallon = 3.875 liters
// 19 mpg = 12.4 l/100km, 27mpg = 8.7 l/100km

#include <iostream>

int main() {
    using namespace std;

    const float LITERS_PER_GALLON = 3.785;
    const float MILES_PER_100KM = 62.14;

    float litersPer100km;
    cout << "Enter liters per 100km: ";
    cin >> litersPer100km;

    float mpg = MILES_PER_100KM / (litersPer100km / LITERS_PER_GALLON);

    cout << "That is " << mpg << " gallons.";
}