#include <bits/stdc++.h>
using namespace std;

int main() 
{
    string s;
    getline(cin,s); 
    int size = s.size();
    int l = 0 ;
    int r = size-1;
    int flag = 1;
    while(l<=r){
        if(s[l]!=s[r]){
            flag=0;
            break;
        }
        l++;
        r--;
    }
    if(flag==0) cout << "NO";
    else cout <<"YES";
    return 0;
}