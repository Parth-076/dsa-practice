class Solution {
public:
    vector<int> countBits(int n) {
        vector <int> ans(n+1);
        ans[0] = 0;
        for (int i = 1; i <= n; i++) {
            ans[i] = count(i);
        }
        return ans;
    }
    int count (int x) {
        int count = 0;
        while (x > 0) {
            count = count + (x & 1);
            x = x >> 1;
        }
       return count;
    }
};