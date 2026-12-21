#include <iostream>
#include <vector>
using namespace std;

vector<int> spiralOrder(const vector<vector<int>>& matrix){
    vector<int> ans;
    if (matrix.empty() || matrix[0].empty()) return ans;

    int top = 0;
    int bottom = static_cast<int>(matrix.size()) - 1;
    int left = 0;
    int right = static_cast<int>(matrix[0].size()) - 1;

    while (top <= bottom && left <= right) {
        for (int col = left; col <= right; col++) {
            ans.push_back(matrix[top][col]);
        }
        top++;

    
        for (int row = top; row <= bottom; row++) {
            ans.push_back(matrix[row][right]);
        }
        right--;

       
        if (top <= bottom) {
            for (int col = right; col >= left; col--) {
                ans.push_back(matrix[bottom][col]);
            }
            bottom--;
        
        if (left <= right) {
            for (int row = bottom; row >= top; row--) {
                ans.push_back(matrix[row][left]);
            }
            left++;
        }
    }
    
        return ans;
     }
    }
int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> matrix(m, vector<int>(n));
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    vector<int> order = spiralOrder(matrix);
    for (int i = 0; i < static_cast<int>(order.size()); i++) {
        if (i > 0) cout << ' ';
        cout << order[i];
    }
    cout << '\n';
    return 0;
}