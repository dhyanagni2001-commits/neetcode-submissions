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
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> leaves1;
        vector<int> leaves2;

        leaf(root1,leaves1);
        leaf(root2,leaves2);

        return leaves1 == leaves2;

    }

    void leaf(TreeNode* node, vector<int>& leave){
        if(!node){
            return;
        }
        if(node->left==NULL&&node->right==NULL){
            leave.push_back(node->val);
            return;
        }
        leaf(node->left,leave);
        leaf(node->right,leave);
    }
};
