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

class Codec {
   public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (root == nullptr) return "";
        string encoding = "";
        queue<TreeNode*> Q;
        Q.push(root);
        while (!Q.empty()) {
            TreeNode* current = Q.front();
            Q.pop();
            if (!encoding.empty()) encoding += ",";
            if (current == nullptr) {
                encoding += "N";
                continue;
            }
            encoding += to_string(current->val);
            Q.push(current->left);
            Q.push(current->right);
        }
        return encoding;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data.empty()) return nullptr;

        vector<string> tokens;
        stringstream ss(data);
        string token;
        while (getline(ss, token, ',')) {
            tokens.push_back(token);
        }

        TreeNode* root = new TreeNode(stoi(tokens[0]));
        queue<TreeNode*> q;
        q.push(root);

        int i = 1;
        while (!q.empty() && i < static_cast<int>(tokens.size())) {
            TreeNode* curr = q.front();
            q.pop();

            if (i < static_cast<int>(tokens.size()) && tokens[i] != "N") {
                curr->left = new TreeNode(stoi(tokens[i]));
                q.push(curr->left);
            }
            ++i;

            if (i < static_cast<int>(tokens.size()) && tokens[i] != "N") {
                curr->right = new TreeNode(stoi(tokens[i]));
                q.push(curr->right);
            }
            ++i;
        }

        return root;
    }
};
