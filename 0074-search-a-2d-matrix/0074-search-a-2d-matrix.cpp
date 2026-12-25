class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int m = matrix.size();
        int n = matrix[0].size();

        int low = 0, high = m - 1;
        int row = -1;

        while (low <= high) {

            int mid = low + (high - low) / 2 ;
            
            if (matrix[mid][0] > target) {
                high = mid - 1;
            }
            else if (matrix[mid][n-1] < target) {
                low = mid + 1;
            }
            else {
                row = mid;
                break;
            }
        }
        if (row ==  -1) return false;
        low = 0, high = n - 1;

        while (low <= high) {

            int mid = low + (high - low) / 2;
            int current = matrix[row][mid];

            if (current == target) return true;

            else if (current < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return false;
    }
};