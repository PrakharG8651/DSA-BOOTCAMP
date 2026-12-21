// Time Complexity O(m*n) Space Complexity O(m*n)
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int m,n;
    cin >> m >> n;
    vector<vector<int>> nums(m,vector<int>(n));
    int i,j;
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            cin >> nums[i][j];
        }
    }
    vector<int> ans;
    int l=0,r=n-1,t=0,b=m-1;
    while((l<=r) && (t<=b)){
        for(j=l;j<=r;j++){
            ans.push_back(nums[t][j]);
        }
        for(i=t+1;i<=b;i++){
            ans.push_back(nums[i][r]);
        }
        if((l==r) || (t==b))
        break;
        for(j=r-1;j>=l;j--){
            ans.push_back(nums[b][j]);
        }
        for(i=b-1;i>=t+1;i--){
            ans.push_back(nums[i][l]);
        }
        l++;
        r--;
        b--;
        t++;
    }
    for(auto it : ans)
      cout << it << " " ;
    
}
