#include <iostream>
using namespace std;
int decimal_to_binary(int deciNum) {
    int ans = 0, pow = 1;
    while (deciNum > 0){
        int rem = deciNum % 2;
        deciNum = deciNum / 2;
        ans += pow * rem;
        pow *= 10;
    }
    return ans;
}
int main() {
    int deciNum;
    cout << "Enter a decimal number: ";
    cin >> deciNum;
    cout << "Binary equivalent: " << decimal_to_binary(deciNum) << endl;
    return 0;
}