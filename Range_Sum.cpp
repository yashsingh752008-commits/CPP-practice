
#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long L, R;
        cin >> L >> R;

        if (L > R) {
            swap(L, R);
        }

        long long sum = (L + R) * (R - L + 1) / 2;

        cout << sum << endl;
    }

    return 0;
}