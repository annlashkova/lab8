#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of hours: ";
    cin >> n;

    int orders[100];
    cout << "Enter orders for each hour: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> orders[i];
    }

    int count = 0;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum = sum + orders[i];
    }

    cout << "Indices of peak hours: ";
    for (int i = 1; i < n - 1; i++) {
        if (orders[i] > orders[i - 1] && orders[i] > orders[i + 1]) {
            cout << i << " ";
            count++;
        }
    }
    cout << endl;

    double average = 0;
    if (n > 0) {
        average = (double)sum / n;
    }

    cout << "Count of peak hours: " << count << endl;
    cout << "Average orders: " << average << endl;

    return 0;
}