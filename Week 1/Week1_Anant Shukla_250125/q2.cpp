//for Brute force : Time Complexity : O(n) Space Complexity O(n)
// For optimised : Time Complexity : O(n) Space Complexity O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    string s;
    getline(cin,s);
    // Brute force
    /*string t=s;
    reverse(t.begin(),t.end());
    if(t==s)
      cout << "YES" << endl;
    else
      cout << "NO" << endl;*/
    
    // Optimised
    int l=s.length(),i=0,j=l-1;
    bool g=true;
    while(i<j){
        if(s[i]!=s[j])
        {   g=false;
            break;}
        i++;
        j--;
    }
    if(g==true)
    cout << "YES" << endl;
    else
    cout << "NO" << endl;
}
