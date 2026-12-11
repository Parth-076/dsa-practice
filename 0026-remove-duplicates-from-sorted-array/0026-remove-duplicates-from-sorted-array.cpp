class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        // int i = 0 , j = 0, n = nums.size();

        // while (j < n) {
        //     nums[i] = nums[j];

        //     while (j < n && nums[i] == nums[j]) {
        //         j++;
        //     }
        //     i++;
        // }
        // return i;
        int place = 1, n = nums.size();
        for (int i = 1; i < n; i++) {
            if (nums[place - 1] == nums[i]) {
                continue;
            }
            else {
                nums[place++] = nums[i];
            }
        }
        return place;
    }
};