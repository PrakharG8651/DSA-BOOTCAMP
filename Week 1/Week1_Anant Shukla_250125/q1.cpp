// Brute force version : Time Complexity O(nlog(n)) Space Complexity : O(1)
// Optimised : Time Comlexity : O(n) Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n;
    cin >> n;
    int a[n],i;
    for(i=0;i<n;i++){
        cin >> a[i];
    }
    // Brute force by sorting
    /*sort(a, a+n);
    for(i=n-2;i>=0;i--){
       if(a[i]!=a[i+1])
       break;
    }
    if(i!=-1)
    cout << a[i] << endl;
    else
    cout << "NONE" << endl;*/
    
    // Optimised
    int l=a[0],sl=a[0];
    bool g=false;
    for(i=1;i<n;i++){
        if(a[i]>l){
            sl=l;
            l=a[i];
            g=true;
        }
        else if(a[i]==l)
        continue;
        else if(a[i]>sl)
        {sl=a[i];
         g=true;}
        else
        continue;
    }
    if(g==true)
    cout << sl << endl;
    else
    cout << "NONE" << endl;
}
