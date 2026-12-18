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
    int diameterOfBinaryTree(TreeNode* root) {
        int maxxxxi = 0;
        heighhhht(root, maxxxxi);
        return maxxxxi;
    }

    int heighhhht(TreeNode* root, int& maxxx){
        if(root==NULL){
            return 0;

        }
        int lh = heighhhht(root->left,maxxx);
        int rh = heighhhht(root->right,maxxx);
        maxxx= max(lh+rh,maxxx);
        return max(lh,rh)+1;
    }
};
