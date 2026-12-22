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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        vector<vector<int>> ans;
        if (root == nullptr) return ans;
        q.push(root);
        bool flag = true;
        while(!q.empty()){
            int a = q.size();
            vector<int> level;
            for(int i=0;i<a;i++){
                TreeNode* b = q.front();
                q.pop();
                // int index;

                // // if(flag){
                // //     index = i;
                // // }else{
                // //     index = a-1-i;
                // // }  
                // level[index]= b->val;
                level.push_back(b->val);
                if(b->left){
                    q.push(b->left);
                }
                if(b->right){
                    q.push(b->right);
                }
            }
            if(flag){
                ans.push_back(level);
            }else{
                reverse(level.begin(),level.end());
                ans.push_back(level);
            }
            flag = !flag;
            // ans.push_back(level);
            
        }
        return ans;
    }
};