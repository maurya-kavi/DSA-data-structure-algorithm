class Solution {
public:
    void dfs(TreeNode* node, int remainingSum, vector<int>& currPath, vector<vector<int>>& ans) {
        if (!node) return;
        currPath.push_back(node->val);
        if (!node->left && !node->right && remainingSum == node->val) {
            ans.push_back(currPath);
        } else {
            dfs(node->left, remainingSum - node->val, currPath, ans);
            dfs(node->right, remainingSum - node->val, currPath, ans);
        }
        currPath.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int> currPath;
        dfs(root, targetSum, currPath, ans);
        return ans;
    }
};