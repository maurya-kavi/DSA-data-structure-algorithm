class Solution {
public:
    int dp[305][305];

    int f(int i, int j, vector<int>& nums) {
        if(i > j) return 0;

        if(dp[i][j] != -1) return dp[i][j];

        int maxi = 0;

        for(int k = i; k <= j; k++) {
            int coins = nums[i-1] * nums[k] * nums[j+1]
                      + f(i, k-1, nums)
                      + f(k+1, j, nums);

            maxi = max(maxi, coins);
        }

        return dp[i][j] = maxi;
    }

    int maxCoins(vector<int>& nums) {
        int n = nums.size();

        nums.insert(nums.begin(), 1);
        nums.push_back(1);

        memset(dp, -1, sizeof(dp));

        return f(1, n, nums);
    }
};