#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int main() {
    srand(time(0));

    string grades[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    int numGrades = sizeof(grades) / sizeof(grades[0]);

    cout << "Press Enter 3 times to reveal your future.\n";
    for (int i = 0; i < 3; i++) {
        cin.get();
    }

    int idx = rand() % numGrades;
    cout << "You will get " << grades[idx] << " in this 261102.\n";

    return 0;
}
