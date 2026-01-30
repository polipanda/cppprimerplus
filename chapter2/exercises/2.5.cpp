// Have main call a user-defined function that takes a distance in light years and returns the distance
// in astronomical units. The program should look like:
//      Enter the number of light years: 4.2
//      4.2 light years = 265608 astronomical units.
// 1 light year = 63,240 astronomical units

#include <iostream>
double lightYearsToAstroUnits(double);

int main() {
    using namespace std;

    double lightYears;
    cout << "Enter the number of light years: ";
    cin >> lightYears;

    double astroUnits = lightYearsToAstroUnits(lightYears);
    cout << lightYears << " light years = " << astroUnits << " astronomical units.";

    return 0;
}

double lightYearsToAstroUnits(double lightYears) {
    return lightYears * 63240;
}