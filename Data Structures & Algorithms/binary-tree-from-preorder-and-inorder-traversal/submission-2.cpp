/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
    unordered_map<int, int> inorderIndex;
    int preIdx = 0;

    TreeNode* dfs(vector<int>& preOrder, int left, int right) {
        if (left > right) return nullptr;

        int rootValue = preOrder[preIdx++];

        TreeNode* root = new TreeNode(rootValue);

        int mid = inorderIndex[rootValue];

        root->left = dfs(preOrder, left, mid - 1);
        root->right = dfs(preOrder, mid + 1, right);
        return root;
    }

   public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < inorder.size(); ++i) {
            inorderIndex[inorder[i]] = i;
        }
        return dfs(preorder, 0, inorder.size() - 1);
    }
};
