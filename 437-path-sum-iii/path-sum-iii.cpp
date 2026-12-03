class Solution {
    int countPaths(TreeNode* node, long long currentSum, int targetSum, std::unordered_map<long long, int>& prefixSum) {
        if (!node) return 0;

        currentSum += node->val;
        int paths = prefixSum[currentSum - targetSum];

        prefixSum[currentSum]++;

        paths += countPaths(node->left, currentSum, targetSum, prefixSum);
        paths += countPaths(node->right, currentSum, targetSum, prefixSum);

        prefixSum[currentSum]--;

        return paths;
    }

public:
    int pathSum(TreeNode* root, int targetSum) {
        std::unordered_map<long long, int> prefixSum;
        prefixSum[0] = 1;
        return countPaths(root, 0, targetSum, prefixSum);
    }
};
