#include <iostream>
#include <string>

using namespace std;

int expandAroundCenter(const string& s, int left, int right) {
    while (left >= 0 && right < s.length() && s[left] == s[right]) {
        left--;
        right++;
    }
    // Length of the valid palindrome is (right - 1) - (left + 1) + 1
    return right - left - 1;
}

string longestPalindrome(string s) {
    if (s.empty()) return "";

    int start = 0;
    int maxLen = 1;

    for (int i = 0; i < s.length(); ++i) {
        int len1 = expandAroundCenter(s, i, i);     // Odd length
        int len2 = expandAroundCenter(s, i, i + 1); // Even length
        int len = max(len1, len2);

        if (len > maxLen) {
            maxLen = len;
            start = i - (len - 1) / 2;
        }
    }

    return s.substr(start, maxLen);
}

int main() {
    string s;
    if (cin >> s) {
        cout << longestPalindrome(s) << "\n";
    }
    return 0;
}