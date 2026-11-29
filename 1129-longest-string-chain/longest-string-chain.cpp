class Solution {
public:
    bool check(string &a, string &b) {
        if(b.size() != a.size() + 1) return false;

        int i = 0, j = 0;

        while(i < a.size() && j < b.size()) {
            if(a[i] == b[j]) i++;
            j++;
        }

        return i == a.size();
    }

    int longestStrChain(vector<string>& words) {
        sort(words.begin(), words.end(), [](string &a, string &b) {
            return a.size() < b.size();
        });

        int n = words.size();
        vector<int> dp(n, 1);

        int maxi = 1;

        for(int i = 0; i < n; i++) {
            for(int prev = 0; prev < i; prev++) {
                if(check(words[prev], words[i]) && dp[prev] + 1 > dp[i]) {
                    dp[i] = dp[prev] + 1;
                }
            }

            maxi = max(maxi, dp[i]);
        }

        return maxi;
    }
};