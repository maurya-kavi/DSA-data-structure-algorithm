class Solution {
public:
    int dp[1005][2][101];

    int f(int ind, int buy, int cap, vector<int>& prices, int n) {
        if(ind == n || cap == 0) return 0;

        if(dp[ind][buy][cap] != -1)
            return dp[ind][buy][cap];

        if(buy) {
            return dp[ind][buy][cap] = max(
                -prices[ind] + f(ind+1, 0, cap, prices, n),
                f(ind+1, 1, cap, prices, n)
            );
        }
        else {
            return dp[ind][buy][cap] = max(
                prices[ind] + f(ind+1, 1, cap-1, prices, n),
                f(ind+1, 0, cap, prices, n)
            );
        }
    }

    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        memset(dp, -1, sizeof(dp));

        return f(0, 1, k, prices, n);
    }
};