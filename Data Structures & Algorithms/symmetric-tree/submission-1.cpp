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
    bool isSymmetric(TreeNode* root) {
        int sym = true;
        if(root!=NULL){
        help(root->left,root->right,sym);
        }
        return sym;
    }
    void help(TreeNode* left,TreeNode* right,int& sym){
        if(left==NULL||right==NULL){
            if(left!=right){
                sym=false;
            }else{
                sym=true;
            }
            }else if(left->val!=right->val){
            sym = false;
            
            }else{
            help(left->left,right->right,sym);
            if(sym){ //first only found means , it wont hit this
                help(left->right,right->left,sym);
            }
        }
    }
    
};
