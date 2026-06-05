// ask for height in feet and inches
// ask for weight in pounds
// report BMI
//  convert height to total inches
//  convert height to meters (multiply by 0.0254)
//  convert mass in pounds to kilograms (divide by 2.2)
//  divide mass in kilograms by square of height in meters

#include <iostream>

int main() {
    using namespace std;
    const int INCHES_IN_FEET = 12;
    const float INCHES_TO_METERS = 0.0254;
    const float KILOS_PER_POUND = 2.2;

    int feet;
    cout << "What is your height in feet? ";
    cin >> feet;

    int inches;
    cout << "What is your height in inches? ";
    cin >> inches;

    int weight;
    cout << "What is your weight in pounds? ";
    cin >> weight;

    int heightInInches = feet * INCHES_IN_FEET + inches;
    float heightInMeters = heightInInches * INCHES_TO_METERS;
    float kilograms = weight / KILOS_PER_POUND;

    float bmi = kilograms / (heightInMeters * heightInMeters);

    cout << "Your bmi is: " << bmi << endl;
}