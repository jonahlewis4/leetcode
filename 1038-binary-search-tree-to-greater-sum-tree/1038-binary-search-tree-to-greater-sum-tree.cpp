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
    int update(TreeNode* root, int sum){
        if(!root) {
            return sum;
        }
        int r = update(root->right, sum);
        sum = r + root->val;
        root->val = sum;
        int l = update(root->left, sum);
        return l;
    }
public:
    TreeNode* bstToGst(TreeNode* root) {
        update(root, 0);
        return root;
    }
};