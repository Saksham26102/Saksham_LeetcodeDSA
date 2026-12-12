class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int target) {
        int m = mat.size();
        int n = mat[0].size();
        int row = 0; 
        int col = n-1;
        while(row < m && col >= 0){
            if(target == mat[row][col]){
                return true;
            }
            else if(target < mat[row][col]){
                col--;
            }
            else{
                row++;
            }
        }
        return false;
    }
};