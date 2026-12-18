/**
- Definition for a binary tree node.
- struct TreeNode {
-     int val;
-     TreeNode *left;
-     TreeNode *right;
-     TreeNode() : val(0), left(nullptr), right(nullptr) {}
-     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
-     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
- };
 */
class Solution {
    int limit;
    int go(TreeNode* root, int sum){
        sum += root->val;
        if (!root->left && !root->right) {
            return sum;
        }
        int res = INT_MIN;
        if(root->left) {
            long long l = go(root->left, sum);
            if(l < limit) {
                root->left = nullptr;
            }
            res = l;
        }
        if(root->right) {
            int r = go(root->right, sum);
            if(r < limit) {
                root->right = nullptr;
            }
            res = max(res, r);
        }

        return res;
    }
public:
    TreeNode* sufficientSubset(TreeNode* root, int limit) {
        TreeNode sen;
        sen.left = root;
        this->limit = limit;
        go(&sen, 0);
        return sen.left;
    }
};
