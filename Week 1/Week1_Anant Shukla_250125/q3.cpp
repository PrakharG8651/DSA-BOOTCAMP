// Time Complexity : O(n) Space Complexity O(1)
// I couldn't think of any other method , we can do this by arrays or switch case but TC and SC remains same 

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    string s;
    cin >> s;
    int l=s.length(),i,na=0,ne=0,ni=0,no=0,nu=0,total;
    for(i=0;i<l;i++){
        if(s[i]=='a')
        na++;
        else if(s[i]=='e')
        ne++;
        else if(s[i]=='i')
        ni++;
        else if(s[i]=='o')
        no++;
        else if(s[i]=='u')
        nu++;
        else
        continue;
    }
    total=na+ne+ni+no+nu;
    cout << "a=" << na << " " << "e=" << ne << " " << "i=" << ni << " " << "o=" << no << " " << "u=" << nu << " " << "total=" << total << endl;
}
