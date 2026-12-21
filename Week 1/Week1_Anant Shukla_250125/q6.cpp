// Brute force Time Complexity O(n) Space Complexity O(n)
// Optimised Time Complexity O(n) Space Complexity O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n,k;
    cin >> n >> k;
    int a[n];
    int i;
    for(i=0;i<n;i++){
        cin >> a[i];
    }
    k=k%n;
    // Brute force 
    /*vector<int> ans(n,0);
    for(i=0;i<n;i++){
        ans[(i+k)%n]=a[i];
    }
    for(auto it : ans){
        cout << it << " " ;
    }*/
    
    // Optimised
    reverse(a,a+n);
    reverse(a,a+k);
    reverse(a+k,a+n);
    for(i=0;i<n;i++){
        cout << a[i] << " " ;
    }
}
