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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int,map<int,multiset<int>>> nodes;
        //Verticals, map for level and vals
        queue<pair<TreeNode*,pair<int,int>>> q;

        q.push({root,{0,0}});
        while(!q.empty()){
            auto a = q.front();
            q.pop();
            TreeNode* b = a.first;
            int vertical = a.second.first;
            int level = a.second.second;
            nodes[vertical][level].insert(b->val);
            if(b->left){
                q.push({b->left,{vertical-1,level+1}});
            }
            if(b->right){
                q.push({b->right,{vertical+1,level+1}});
            }

        }

        vector<vector<int>> ans;

        for(auto p:nodes){
            vector<int> cols;
            for(auto a:p.second){
                cols.insert(cols.end(),a.second.begin(),a.second.end());
            }
            ans.push_back(cols);
        }
        return ans;
    }
};
