#include <iostream>
#include <climits>

using namespace std;

int reverseInteger(int x) {
    int rev = 0;

    while (x != 0) {
        int digit = x % 10;
        x /= 10;

        // Check for positive overflow before rev * 10 + digit
        if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7)) {
            return 0;
        }
        // Check for negative overflow before rev * 10 + digit
        if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && digit < -8)) {
            return 0;
        }

        rev = rev * 10 + digit;
    }

    return rev;
}

int main() {
    int x;
    if (cin >> x) {
        cout << reverseInteger(x) << "\n";
    }
    return 0;
}