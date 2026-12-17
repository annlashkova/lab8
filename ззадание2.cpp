#include <iostream>
using namespace std;

int main() {
    int orders[4][4];
    cout << "Enter orders for 4 cash desks and 4 hours:" << endl;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> orders[i][j];
        }
    }

    cout << "Average for each cash desk:" << endl;
    for (int i = 0; i < 4; i++) {
        int sum = 0;
        for (int j = 0; j < 4; j++) {
            sum = sum + orders[i][j];
        }
        double average = (double)sum / 4;
        cout << "Cash desk " << i << ": " << average << endl;
    }

    int maxHourSum = -1;
    int maxHourIndex = 0;

    for (int j = 0; j < 4; j++) {
        int hourSum = 0;
        for (int i = 0; i < 4; i++) {
            hourSum = hourSum + orders[i][j];
        }
        if (hourSum > maxHourSum) {
            maxHourSum = hourSum;
            maxHourIndex = j;
        }
    }

    cout << "Busiest hour: " << maxHourIndex << endl;
    cout << "Sum for busiest hour: " << maxHourSum << endl;

    cout << "Cash desks with all non-zero hours: ";
    for (int i = 0; i < 4; i++) {
        bool allNonZero = true;
        for (int j = 0; j < 4; j++) {
            if (orders[i][j] == 0) {
                allNonZero = false;
            }
        }
        if (allNonZero == true) {
            cout << i << " ";
        }
    }
    cout << endl;

    return 0;
}