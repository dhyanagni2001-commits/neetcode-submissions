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
    vector<int> postorderTraversal(TreeNode* root) {
        stack<TreeNode*> s1;
        // stack<TreeNode*> s2;
        vector<int> ans;
        s1.push(root);
        if(root==NULL){
            return ans;
        }
        while(!s1.empty()){
            TreeNode* a = s1.top();
            s1.pop();
            ans.push_back(a->val);
            if(a->left){
                s1.push(a->left);
            }
            if(a->right){
                s1.push(a->right);
            }
        }
        reverse(ans.begin(),ans.end());
        
        
        return ans;
    }
};