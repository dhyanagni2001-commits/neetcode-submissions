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
    vector<int> rightSideView(TreeNode* root) {
       vector<int> res;
       level(root,0,res);
       return res; 
    }

    void level(TreeNode* root,int depth, vector<int>& res){
        if(root==NULL){
            return;
        }
        if(depth==res.size()){
            res.push_back(root->val);
        }
        level(root->right,depth+1,res);
        level(root->left,depth+1,res);

    }
};
