#include <iostream>
#include <vector>

using namespace std;

vector<int> spiralOrder(const vector<vector<int>>& matrix) {
    vector<int> result;
    if (matrix.empty() || matrix[0].empty()) return result;

    int top = 0, bottom = matrix.size() - 1;
    int left = 0, right = matrix[0].size() - 1;

    while (top <= bottom && left <= right) {
        // 1. Traverse left to right along the top row
        for (int j = left; j <= right; ++j) {
            result.push_back(matrix[top][j]);
        }
        top++;

        // 2. Traverse top to bottom along the right column
        for (int i = top; i <= bottom; ++i) {
            result.push_back(matrix[i][right]);
        }
        right--;

        // 3. Traverse right to left along the bottom row
        if (top <= bottom) {
            for (int j = right; j >= left; --j) {
                result.push_back(matrix[bottom][j]);
            }
            bottom--;
        }

        // 4. Traverse bottom to top along the left column
        if (left <= right) {
            for (int i = bottom; i >= top; --i) {
                result.push_back(matrix[i][left]);
            }
            left++;
        }
    }

    return result;
}

int main() {
    int m, n;
    if (!(cin >> m >> n)) return 0;

    vector<vector<int>> matrix(m, vector<int>(n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> matrix[i][j];
        }
    }

    vector<int> ans = spiralOrder(matrix);
    for (int i = 0; i < ans.size(); ++i) {
        cout << ans[i] << (i + 1 < ans.size() ? " " : "\n");
    }

    return 0;
}