// Brute force Time Complexity O(n^3) Space Complexity O(n)
// Optimised Time Complexity O(n^2) Space Complexity O(1)
#include <bits/stdc++.h>
using namespace std;
bool validpalin(string s){
    int n=s.length(),l=0,r=n-1;
    while(l<r){
        if(s[l]!=s[r]){
            return false;
        }
        l++;
        r--;
    }
    return true;
}
int main() {
	// your code goes here
    string s;
    cin >> s;
    int n=s.length();
    /*int i,j,maxl=0;
    string maxs;
    for(i=0;i<n;i++){
        for(j=i;j<n;j++){
            string t=s.substr(i,j-i+1);
            if(validpalin(t) && t.length()>maxl){
                maxl=t.length();
                maxs=t;
            }
        }
    }
    cout << maxs << endl;*/
    
    // Optimised
    int i=0,maxl=0;
    string maxs;
    for(i=0;i<n;i++){
        // odd
        int lo=i,ro=i;
        while(lo>=0 && ro<n && s[lo]==s[ro]){
            lo--;
            ro++;
        }
        int newl=(ro-lo-1);
        if(newl>maxl){
            maxl=newl;
            maxs=s.substr(lo+1,ro-lo-1);
        }
        // even 
        int le=i,re=i+1;
        while(le>=0 && re<n && s[le]==s[re]){
            le--;
            re++;
        }
        newl=(re-le-1);
        if(newl>maxl){
            maxl=newl;
            maxs=s.substr(le+1,re-le-1);
        }
    }
    cout << maxs << endl;
    
}