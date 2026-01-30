// displays your name and address

#include <iostream>

int main() {
    using namespace std;

    string name;
    string address;
    cout << "Provide your name: ";
    cin >> name;
    cout << "Now your address: ";
    cin >> address;

    cout << "Name: " << name << endl;
    cout << "Address: " << address << endl;

    return 0;
}