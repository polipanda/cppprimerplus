// Have main call a user-defined function that takes a celsius temperature value as an argument
// and returns the equivalent Fahrenheit value
// The program should request the celsius value and output the Fahrenheit value like this:
//      Please enter a Calsius value: 30
//      20 degress Celsius is 68 degrees Fahrenheit
// Fahrenheit = 1.8 x degrees Celsius + 32.0

#include <iostream>
double celsiusToFahrenheit(double);

int main() {
    using namespace std;

    double celsius;

    cout << "Please enter a Celsius value: ";
    cin >> celsius;
    double fahrenheight = celsiusToFahrenheit(celsius);

    cout << celsius << " degrees Celsius is " << fahrenheight << " degrees Fahrenheit.";

    return 0;
}

double celsiusToFahrenheit(double celsius) {
    return celsius * 1.8 + 32;
}