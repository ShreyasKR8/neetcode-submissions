class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int ROWS = matrix.size();
        int COLS = matrix[0].size();
        int low = 0, high = ROWS * COLS - 1;

        while(low <= high) {
            int mid = low + (high - low) / 2;
            int mRow = mid / COLS;
            int mCol = mid % COLS;
            if(matrix[mRow][mCol] < target) {
                low = mid + 1;
            }
            else if(matrix[mRow][mCol] > target) {
                high = mid - 1;
            }
            else {
                return true;
            }
        }

        return false;
    }
};
