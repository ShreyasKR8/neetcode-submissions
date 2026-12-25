//revise
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int ROWS = matrix.size();
        int COLS = matrix[0].size();

        int l = 0, h = ROWS * COLS - 1;

        while(l <= h) {
            int mid = l + (h - l) / 2;

            int mRow = mid / COLS;
            int mCol = mid % COLS;

            if(matrix[mRow][mCol] == target) {
                return true;
            }
            else if(matrix[mRow][mCol] < target) {
                l = mid + 1;
            }
            else {
                h = mid -1;
            }
        }

        return false;
    }
};
