class Solution {
public:
    int kthFactor(int n, int k) {
        return fun(n, k, 1);
    }
    int fun (int n, int k, int i) {

        if (n % i == 0) {
            if (k == 1) {
                return i;
            }
            else if(i==n && k!=1){
                return -1;
            }
            k--;
        }
        return fun (n, k, i+1);
    }
};