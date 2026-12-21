#include <bits/stdc++.h>
using namespace std;

    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        int m1 =0 , m2 = m-1 , n1 = 0 , n2 = n-1 ;
        vector<int> ans ;
      while(m1<=m2 && n1<=n2){
        if(m1==m2){
            for(int i = n1 ; i<=n2 ; i++)ans.push_back(matrix[m1][i]);
            break;
        }
        if(n1==n2){
            for(int i = m1 ; i <=m2  ; i++)ans.push_back(matrix[i][n1]);
            break;
        }
        for(int i = n1 ; i<=n2 ; i++) ans.push_back(matrix[m1][i]);
        for(int i = m1+1 ;i <= m2-1 ; i++ ) ans.push_back(matrix[i][n2]);
        for(int i = n2 ;i >= n1 ; i--) ans.push_back(matrix[m2][i]);
        for(int i = m2-1 ;i >= m1+1 ; i--) ans.push_back(matrix[i][n1]);
        n1++;n2--;m1++;m2--;
      }  
      return ans;
    }
};

int main() {
  //input 
}