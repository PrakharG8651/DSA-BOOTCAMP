#include <bits/stdc++.h>
using namespace std;

int main() {
  int n ;
  cin>>n;
  int flag = 0 ;
  if(n<0) flag =1;
  int ans = 0 ;
  n = abs(n);
  while(n){
    int digit = n%10;
    if(ans <= (double)(INT_MAX - digit)/10) ans = ans*10 + digit;
    else flag = -1;
    n = n/10;
  }
if(flag==0) cout << ans;
else if(flag == 1) cout << -1*ans ;
else cout << 0;
    return 0;
}