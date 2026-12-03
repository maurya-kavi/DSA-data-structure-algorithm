class Solution {
public:
    void dfs(TreeNode* node, int targetSum, vector<int> currPath, vector<vector<int>>& ans) {
        if (!node) return;
        currPath.push_back(node->val);
        if (!node->left && !node->right) {
            if (targetSum == node->val) {
                ans.push_back(currPath);
            }
            return;
        }
        dfs(node->left, targetSum - node->val, currPath, ans);
        dfs(node->right, targetSum - node->val, currPath, ans);
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        dfs(root, targetSum, {}, ans);
        return ans;
    }
};