class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int sum = 0, i = 0;
        while (i < n) sum+= nums[i++];
        return ((n*(n+1)/2) - sum);
    }
};