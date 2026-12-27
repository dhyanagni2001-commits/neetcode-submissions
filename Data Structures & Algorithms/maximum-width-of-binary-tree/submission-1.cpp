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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        int width = INT_MIN;
        queue<pair<TreeNode*,int>>q;
        q.push({root,0});
        while(!q.empty()){
            int size = q.size();
            int first;
            int last;
            int nmin = q.front().second;
            for(int i=0;i<size;i++){
                TreeNode* a = q.front().first;
                int cur = q.front().second - nmin;
                q.pop();
                if(i==0){
                    first = cur;
                }
                if(i==size-1){
                    last = cur;
                }
                if(a->left){
                    q.push({a->left,2*cur+1});
                }
                if(a->right){
                    q.push({a->right,2*cur+2});
                }
                width = max(last-first+1,width);
            }
        }
        return width;
    }
};
