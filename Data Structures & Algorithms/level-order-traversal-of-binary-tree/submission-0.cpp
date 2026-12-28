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
   public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> result;
        if(root == nullptr) return result;
        queue<TreeNode*> q;
        q.push(root);
        int i = 0;
        while (!q.empty()) {
            int levelSize = q.size();
            result.push_back({});

            for (int j = 0; j < levelSize; ++j) {
                TreeNode* current = q.front();
                result[i].push_back(current->val);
                if (current->left != nullptr) q.push(current->left);
                if (current->right != nullptr) q.push(current->right);
                q.pop();
            }
            i++;
        }
        return result;
    }
};
