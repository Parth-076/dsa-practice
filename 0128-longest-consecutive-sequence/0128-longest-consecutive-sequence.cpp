class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> store;
        for (int x : nums) {
            store.insert(x);
        }
        int len = 0;
        for (int x : store) {
            if (store.find(x-1) == store.end()) {
                int start = x, count = 0;

                while (store.find(start) != store.end()) {

                    count ++;
                    start ++;
                }
                len = max (len, count);
            }
        }
        return len;
    }
};