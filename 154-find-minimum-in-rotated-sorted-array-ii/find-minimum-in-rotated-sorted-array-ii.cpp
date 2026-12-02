class Solution {
public:
    int findMin(vector<int>& nums) {
        int ans = INT_MAX;
        for (int x : nums) {
            if (x < ans) {
                ans = x;
            }
        }
        return ans;
    }
};