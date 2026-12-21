#include <bits/stdc++.h>
using namespace std;

int main() {
   int n , k ;
   cin>>n>>k;
   unordered_map<int,int> mpp;
   int flag = 0 ;
   for(int i =0 ;  i  < n; i++){
    int a ;
    cin>>a;
    if(mpp.find(a)!=mpp.end())flag = 1;
    mpp[k-a]++;
   }
   if(flag ==1) cout << "YES";
   else cout << "NO"; 

    return 0;
}