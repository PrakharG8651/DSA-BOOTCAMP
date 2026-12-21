#include <bits/stdc++.h>
using namespace std;

int main() 
{
     int n ;
    cin>>n;
    int maxi = INT_MIN;
    int maxi2 = INT_MIN;
    for(int i=0 ; i < n;i++){
        int a;
        cin>>a;
        if(a>maxi2 && a<maxi) maxi2 = a;
        else if(a>maxi){
          maxi2 = maxi;
          maxi = a;
        }
    }
    if(maxi == INT_MIN || maxi2 == INT_MIN) cout << "NONE"<<'\n';
    else cout << maxi2 <<'\n';
    return 0;
}