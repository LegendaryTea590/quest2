#include <iostream>
using namespace std;

int main() {
    int arr[15];

    cout << "Enter 15 numbers:";
    for (int i = 0; i < 15; i++) {
        cin >> arr[i];
    }

    int min = arr[0];
    int max = arr[0];
    int minIndex = 0;
    int maxIndex = 0;

    for (int i = 1; i < 15; i++) {
        if (arr[i] < min) {
            min = arr[i];
            minIndex = i;
        }
        if (arr[i] > max) {
            max = arr[i];
            maxIndex = i;
        }
    }

    cout << "Min element: " << min << " index: " << minIndex <<endl;
    cout << "Max element: " << max << " index: " << maxIndex <<endl;

}