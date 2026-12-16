class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int time = 0;
        int i = 0;
        while (true) {

            if (tickets[k] == 0) return time;

            if (i == tickets.size()) i = 0;

            else {
                if (tickets[i] > 0) {
                    tickets[i]--;
                    time++;
                }
                i++;
            }
        }
        return time;
    }
};