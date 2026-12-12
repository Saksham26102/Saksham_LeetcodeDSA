class Solution {
public:
    bool searchR(vector<vector<int>>& matrix, int target, int row) {
        int n = matrix[0].size();
        int st = 0;
        int end = n - 1;
        
        while (st <= end) {
            int mid = st + (end - st) / 2; // 1. Move inside the while loop
            
            if (target == matrix[row][mid]) {
                return true;
            }
            else if (target < matrix[row][mid]) {
                end = mid - 1; // 2. Update 'end' instead of 'st'
            }
            else {
                st = mid + 1;
            }
        }
        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int startR = 0;
        int endR = m - 1;
        
        while (startR <= endR) {
            int midR = startR + (endR - startR) / 2;
            
            if (matrix[midR][0] <= target && target <= matrix[midR][n - 1]) {
                return searchR(matrix, target, midR);
            }
            else if (target < matrix[midR][0]) {
                endR = midR - 1;
            }
            else {
                startR = midR + 1;
            }
        }
        return false;
    }
};
