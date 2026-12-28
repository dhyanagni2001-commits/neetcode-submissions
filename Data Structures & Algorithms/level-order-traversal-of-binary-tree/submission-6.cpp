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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        vector<vector<int>> ans;
        if (root == nullptr) return ans;

        q.push(root);
        while(!q.empty()){
            int a = q.size();
            vector<int> level;
            for(int i=0;i<a;i++){
                TreeNode* first = q.front();
                q.pop();
                level.push_back(first->val);
                if(first->left){
                    q.push(first->left);
                }
                 if(first->right){
                    q.push(first->right);
                }
            }
            ans.push_back(level);
        }
        return ans;
    }
};
