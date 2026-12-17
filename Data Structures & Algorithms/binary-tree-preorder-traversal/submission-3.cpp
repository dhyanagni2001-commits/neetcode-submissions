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
    vector<int> preorderTraversal(TreeNode* root) {
        // vector<int> postorder;
        // TreeNode *cur = root;
        // while(cur!=NULL){
        //     if(cur->left==NULL){
        //         postorder.push_back(cur->val);
        //         cur=cur->right;
        //     }else{
        //         TreeNode *prev = cur->left;
        //         while(prev->right!=NULL&&prev->right!=cur){
        //             prev=prev->right;
        //         }
        //         if(prev->right==NULL){
        //             prev->right=cur;
        //             postorder.push_back(cur->val);
        //             cur = cur->left;
        //         }else{
        //             prev->right=NULL;
        //             cur = cur->right;
        //         }
        //     }
        // }
        // return postorder;
        vector<int> preorder;
        TreeNode* cur = root;
        stack<TreeNode*> stack;
        while(cur!=NULL||!stack.empty()){
            if(cur!=NULL){
                preorder.push_back(cur->val); // print current node
                if(cur->right!=NULL){
                stack.push(cur->right); //save right in stack
                }
                cur=cur->left; //Go and process left
            }else{
                cur = stack.top(); // if null go to right
                stack.pop();
            }
        }
    return preorder;
    }
};