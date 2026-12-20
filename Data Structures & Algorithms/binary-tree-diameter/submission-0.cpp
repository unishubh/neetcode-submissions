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
    int ans = -1;
    int diameterOfBinaryTree(TreeNode* root) {
       int temp =  dp(root);
       return ans;
    }

    int dp(TreeNode* root) {
         if(root == nullptr){
            return 0;
        }
        int lt = dp(root->left);
        int rt = dp(root->right);
        ans = max(ans, (lt+rt));
        return 1 + max(lt, rt);
    }
};
