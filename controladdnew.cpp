#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

char b = 219;   // block for the boundaries

// print one line with a car part in the chosen lane
void carLine(int car, string part) {
    if (car == 0) cout << b << b << part << "|     |     " << b << b << endl;
    if (car == 1) cout << b << b << "     |" << part << "|     " << b << b << endl;
    if (car == 2) cout << b << b << "     |     |" << part << b << b << endl;
}

void drawRoad(int car) {
    for (int row = 0; row < 10; row++) {
        cout << b << b << "     |     |     " << b << b << endl;
    }
    carLine(car, " .^. ");   // nose
    carLine(car, "O[=]O");   // front wheels
    carLine(car, " [ ] ");   // seat
    carLine(car, "O===O");   // back wheels and spoiler
}

int spawnCar(int level) {
    if (level == 1) return 1;   // middle lane
    return rand() % 3;          // random lane
}

int main() {
    srand(time(0));
    for (int level = 1; level <= 3; level++) {
        system("cls");
        cout << "Level " << level << endl;
        drawRoad(spawnCar(level));
        system("pause");
    }
    return 0;
}