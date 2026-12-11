class Solution {
public:
    void moveZeroes(vector<int>& nums) {
    //     int i = 0, j = 0;
    //     int n = nums.size();
    //     while (j < n && i < n) {
    //         if (nums[j] != 0) {
    //             nums[i] = nums[j];
    //             i++;
    //         }
    //         j++;
    //     }
    //     while (i < n) {
    //         nums[i] = 0;
    //         i ++;
    //     }
    // }
    int i = 0, j = 0, n = nums.size();
    while (j < n) {
        if (nums[j] != 0) {
            nums[i++] = nums[j];
        }
        j++;
    }
    while (i < n) {
        nums[i++] = 0;
    }
    }
};