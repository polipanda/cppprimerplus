// ask for miles driven
// ask for gallons of gasoline used
// report miles per gallon

// ask for kilometers driven
// ask for liters of petrol used
// report liters per 100km
#include <iostream>

// int main() {
//     using namespace std;
//
//     float miles;
//     float gallons;
//
//     cout << "Enter miles driven: ";
//     cin >> miles;
//     cout << "Enter gallons used: ";
//     cin >> gallons;
//
//     float mpg = miles / gallons;
//
//     cout << "That is " << mpg << " miles per gallon.";
// }

int main() {
    using namespace std;

    float kilometers;
    float liters;

    cout << "Enter kilometers driven: ";
    cin >> kilometers;
    cout << "Enter liters used: ";
    cin >> liters;

    float litersPer100 = (100 / kilometers) * liters;

    cout << "That is " << litersPer100 << " liters per 100km.";
}
