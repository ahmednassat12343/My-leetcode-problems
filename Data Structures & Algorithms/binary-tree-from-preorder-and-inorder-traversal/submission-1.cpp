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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if (preorder.empty()) return nullptr;

        int rootValue = preorder.at(0);
        TreeNode* root = new TreeNode(rootValue);
        for (int i = 0; i < inorder.size(); ++i) {
            if (inorder.at(i) == rootValue) {
                vector<int> leftPreorder(preorder.begin() + 1, preorder.begin() + 1 + i);
                vector<int> leftInorder(inorder.begin(), inorder.begin() + i);

                vector<int> rightPreorder(preorder.begin() + 1 + i, preorder.end());
                vector<int> rightInorder(inorder.begin() + i + 1, inorder.end());
                root->left = buildTree(leftPreorder , leftInorder);
                root->right = buildTree(rightPreorder , rightInorder);
                break;
            }
        }
        return root;
    }
};
