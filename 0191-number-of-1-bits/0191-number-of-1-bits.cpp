class Solution {
public:
    int hammingWeight(int n) {
        // int count = 0;
        
        // while (n) {
        //     n & (n - 1);
        //     count++;
        // }
        // return count;
        return fun (n , 0);
        
    }

    int fun (int n , int count) {
        if (n == 0) return count;
        else {
            return fun (n & (n - 1), ++count);
        }

    }
};