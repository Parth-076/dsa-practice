class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        unordered_map<int,int> map;

        for (int x : nums) {
            map[x]++;
        }
        int ans = 0;
        for (auto& x : map) {
            if (x.second == 2) ans ^= x.first;
        } 
        return ans;
    }
};