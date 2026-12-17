#include <iostream>
using namespace std;

int longestQuiet(const int a[], int n) {
    int maxLen = 0;
    int currentLen = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] < 10) {
            currentLen++;
            if (currentLen > maxLen) {
                maxLen = currentLen;
            }
        }
        else {
            currentLen = 0;
        }
    }

    return maxLen;
}

int main() {
    int n;
    cout << "Enter number of hours: ";
    cin >> n;

    int arr[100];
    cout << "Enter orders:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = longestQuiet(arr, n);
    cout << "Longest quiet series: " << result << endl;

    return 0;
}