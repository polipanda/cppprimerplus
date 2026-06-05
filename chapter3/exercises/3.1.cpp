// ask for height in integer inches
// convert height to feet and inches
//

#include <iostream>

int main() {
    using namespace std;

    const int INCHES_IN_A_FOOT = 12;

    int height;
    cout << "Please provide your height in inches:___\b\b\b";
    cin >> height;

    int feet = height / INCHES_IN_A_FOOT;
    int inches = height % INCHES_IN_A_FOOT;

    cout << "Your height is " << feet << " feet and " << inches << " inches." << endl;
}