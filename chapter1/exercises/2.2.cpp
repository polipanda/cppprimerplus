// asks for a distance in furlongs and converts it to yards
// 1 furlong = 220 yards

#include <iostream>
double furlongsToYards(double);

int main() {
    using namespace std;

    double furlongs;
    cout << "How many furlongs are there? ";
    cin >> furlongs;

    double yards = furlongsToYards(furlongs);

    cout << "That is " << yards << " yards!";

    return 0;
}

double furlongsToYards(double furlongs) {
    return furlongs * 220.0;
}