class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit=0;
        int mini=prices[0];
        for(int i=0;i<prices.size();i++)
        {
            profit=max(profit,prices[i]-mini);
            mini=min(mini,prices[i]);
        }
        return profit;
    }
};
/*
Time Complexity: O(n)
 Each element is visited exactly once.
Space Complexity: O(1)
Only one extra variable is used.
*/