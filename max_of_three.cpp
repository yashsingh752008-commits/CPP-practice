#include <iostream>
using namespace std;

int main() {
    int arr[3];

    for (int i = 0; i < 3; i++) {
        cin >> arr[i];
    }

    int minimum = arr[0];
    int maximum = arr[0];

    for (int i = 1; i < 3; i++) {
        if (arr[i] < minimum) {
            minimum = arr[i];
        }

        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    cout << minimum << " " << maximum;

    return 0;
}