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
        int maximumSum = INT_MIN;
        isMaxPath(root,maximumSum);
        return maximumSum;
    }
    int isMaxPath(TreeNode* root,int& maximumSum ){
        if(root==NULL){
            return 0;
        }
        int left = max(0,isMaxPath(root->left,maximumSum ));
        int right = max(0,isMaxPath(root->right,maximumSum ));

        maximumSum = max(maximumSum,left+right+root->val);
        return root->val + max(left,right);

    }
};
