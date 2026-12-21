// Couldn't think of any other approach than this
// Time Complexity O(log(n)) Space Complexity O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n;
    cin >> n;
    int x=0;
    while(n!=0){
        int m=n%10;
        n=n/10;
        if(x>INT_MAX/10 || (x==INT_MAX/10 && m>7))
        {x=0;
         break;}
        if(x<INT_MIN/10 || (x==INT_MIN/10 && m<-8))
        {x=0;
         break;}
        x=x*10 + m;
    }
    cout << x << endl;
}
