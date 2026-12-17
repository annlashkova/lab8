#include <iostream>
using namespace std;

void balanceOrders(int a[][4], int rows) {
    for (int i = 0; i < rows; i++) {
        int minIndex = 0;
        int maxIndex = 0;

        for (int j = 1; j < 4; j++) {
            if (a[i][j] < a[i][minIndex]) {
                minIndex = j;
            }
            if (a[i][j] > a[i][maxIndex]) {
                maxIndex = j;
            }
        }

        if (a[i][maxIndex] - a[i][minIndex] >= 10) {
            a[i][maxIndex] = a[i][maxIndex] - 5;
            a[i][minIndex] = a[i][minIndex] + 5;
        }
    }
}

int main() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;

    int arr[100][4];
    cout << "Enter orders for each row (4 values):" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> arr[i][j];
        }
    }

    balanceOrders(arr, rows);

    cout << "Result array:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}