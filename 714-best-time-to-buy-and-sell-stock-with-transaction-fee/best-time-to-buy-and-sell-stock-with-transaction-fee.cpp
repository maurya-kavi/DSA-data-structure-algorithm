class Solution {
public:
    int dp[50005][2];

    int f(int ind, int buy, vector<int>& prices, int fee, int n) {
        if(ind == n) return 0;

        if(dp[ind][buy] != -1)
            return dp[ind][buy];

        if(buy) {
            return dp[ind][buy] = max(
                -prices[ind] + f(ind+1, 0, prices, fee, n),
                f(ind+1, 1, prices, fee, n)
            );
        }
        else {
            return dp[ind][buy] = max(
                prices[ind] - fee + f(ind+1, 1, prices, fee, n),
                f(ind+1, 0, prices, fee, n)
            );
        }
    }

    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        memset(dp, -1, sizeof(dp));

        return f(0, 1, prices, fee, n);
    }
};



