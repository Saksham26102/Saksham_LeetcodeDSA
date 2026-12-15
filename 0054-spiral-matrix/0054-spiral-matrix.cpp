class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        vector<int> ans;
        int m = mat.size();
        int n = mat[0].size();
        int srow = 0;
        int erow = m - 1;
        int ecol = n - 1;
        int scol = 0;

        while (srow <= erow && scol <= ecol) {
            // start (top row: left to right)
            for (int j = scol; j <= ecol; j++) {
                ans.push_back(mat[srow][j]);
            }

            // right (right column: top to bottom)
            for (int i = srow + 1; i <= erow; i++) {
                ans.push_back(mat[i][ecol]);
            }

            // down (bottom row: right to left)
            for (int j = ecol - 1; j >= scol; j--) {
                if (srow == erow) { // prevents duplication on single remaining row
                    break;
                }
                ans.push_back(mat[erow][j]);
            }

            // left (left column: bottom to top)
            for (int i = erow - 1; i >= srow + 1; i--) {
                if (scol == ecol) { // prevents duplication on single remaining column
                    break;
                }
                ans.push_back(mat[i][scol]);
            }

            srow++;
            scol++;
            erow--;
            ecol--;
        }
        return ans;
    }
};
