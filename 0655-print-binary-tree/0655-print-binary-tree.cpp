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
    int height(TreeNode* root) {
        if(!root) return 0;

        return 1 + max(height(root->left), height(root->right));
    }
    vector<vector<string>> printTree(TreeNode* root) {
        int h = height(root);
        long long cols = (1 << h) - 1; // height + 1 means height

        vector<vector<string>> ans;

        queue<pair<TreeNode*, long long>> q;
        
        vector<string> v(cols, "");
        v[(cols - 1)/2] = to_string(root->val);
        ans.push_back(v);
        
        long long mid = (cols - 1) / 2;
        q.push({root, (cols - 1)/2});

        int r = 0;
        while(!q.empty()) {
            int size = q.size();

            vector<string> v(cols, "");

            while(size--) {
                auto [node, c] = q.front();
                q.pop();

                if(node->left) {
                    long long col = c - (1 << (h - r - 2)); // height + 1 means height
                    v[col] = to_string(node->left->val);
                    q.push({node->left, col});
                }
                if(node->right) {
                    long long col = c + (1 << (h - r - 2)); // height + 1 means height
                    v[col] = to_string(node->right->val);
                    q.push({node->right, col});
                }
            }
            r++;
            
            if(r < h) ans.push_back(v);
        }

        return ans;
    }
};