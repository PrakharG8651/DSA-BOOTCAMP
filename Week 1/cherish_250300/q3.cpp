#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int a = 0, e = 0, i = 0, o = 0, u = 0;

    for (int j = 0; j < s.size(); j++) {
        if (s[j] == 'a') a++;
        else if (s[j] == 'e') e++;
        else if (s[j] == 'i') i++;
        else if (s[j] == 'o') o++;
        else if (s[j] == 'u') u++;
    }

    int total = a + e + i + o + u;

    cout << "a=" << a << " e=" << e << " i=" << i
         << " o=" << o << " u=" << u
         << " total=" << total << endl;

    return 0;
}