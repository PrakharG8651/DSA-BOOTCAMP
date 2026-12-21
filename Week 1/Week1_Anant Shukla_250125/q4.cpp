// Brute force Time Complexity O(n^2) Space Complexity O(1)
// Optimised Time Complexity O(nlog(n)) Space Complexity O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n,k;
    cin >> n >> k;
    int a[n],i;
    for(i=0;i<n;i++){
        cin >> a[i];
    }
    //Brute force 
    /* int j;
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if((a[i]+a[j])==k)
            break;
        }
    }
    if(i==n)
    cout << "NO" << endl;
    else
    cout << "YES" << endl;
    */
    
    // Optimised
    sort(a,a+n);
    int l=0,r=n-1;
    bool g=false;
    while(l<r){
        if((a[l]+a[r])>k)
        r--;
        else if((a[l]+a[r])<k)
        l++;
        else
        {g=true;
         break;
         }
    }
    if(g==false)
    cout << "NO" << endl;
    else
    cout << "YES" << endl;
}

