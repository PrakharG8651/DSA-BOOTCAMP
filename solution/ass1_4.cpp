#include <iostream>
#include <unordered_set>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long k;
    if (!(cin >> n >> k)) return 0;

    unordered_set<long long> seen;
    bool found = false;

    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        long long complement = k - x;

        if (seen.count(complement)) {
            found = true;
            break; // We can stop early once a pair is found
        }
        seen.insert(x);
    }

    if (found) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}