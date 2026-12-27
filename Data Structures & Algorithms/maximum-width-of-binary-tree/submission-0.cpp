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
        int width = 0;
        if(root==NULL){
            return 0;
        }
        queue<pair<TreeNode*,int>> q;
        q.push({root,0});
        while(!q.empty()){
            int size = q.size();
            int nmin = q.front().second;
            int first;
            int last;
            for(int i=0;i<size;i++){
                TreeNode* a = q.front().first;
                int b =  q.front().second-nmin;
                q.pop();
                if(i==0){
                    first = b;
                }
                if(i==size-1){
                    last = b;
                }
                if(a->left){
                    q.push({a->left,2*b+1});
                }
                if(a->right){
                    q.push({a->right,2*b+2});
                }

            }
            width = max(width,last - first + 1);
        }
        return width;
    }
};
