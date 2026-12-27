class Solution {
public:
    int minBitFlips(int start, int goal) {
        int flip = 0;
        while (start || goal) {
            if (start % 2 != goal %2) flip ++;
            start = start >> 1;
            goal = goal >> 1;
        }
        return flip;
    }
};