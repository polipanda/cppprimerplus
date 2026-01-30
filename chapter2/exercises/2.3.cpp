// use three user-defined functions (main included) and procudes the following output:
// Three blind mice
// Three blind mice
// See how they run
// See how they run

#include <iostream>
using namespace std;
void printThreeBlindMice();
void printSeeHowTheyRun();

int main() {
    printThreeBlindMice();
    cout << endl;
    printThreeBlindMice();
    cout << endl;
    printSeeHowTheyRun();
    cout << endl;
    printSeeHowTheyRun();
    return 0;
}

void printThreeBlindMice() {
    cout << "Three blind mice";
}

void printSeeHowTheyRun() {
    cout << "See how they run";
}
