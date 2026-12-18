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
    int maxPathSum(TreeNode* root) {
        int final = INT_MIN;
        height(root, final);
        return final;
    }
    int height(TreeNode* root, int& final){
        if(root==NULL){
            return 0;
        }
        int left = max(0,height(root->left,final));
        int right = max(0,height(root->right,final));

        final=max(final,left+right+root->val);
        return root->val+max(left,right);
    }
};
