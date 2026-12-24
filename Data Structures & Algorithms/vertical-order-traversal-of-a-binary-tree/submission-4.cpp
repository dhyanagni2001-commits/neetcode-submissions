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
        //vertical maps to level and multiset
        queue<pair<TreeNode*,pair<int,int>>> q;
        //node, vertical, levels
        q.push({root,{0,0}});
        while(!q.empty()){
            auto a = q.front();
            q.pop();
            TreeNode* b = a.first;
            int vertical = a.second.first;
            int level = a.second.second;
            nodes[vertical][level].insert(b->val); //for set insert

            if(b->left){
                q.push({b->left,{vertical-1,level+1}});
            }
            if(b->right){
                q.push({b->right,{vertical+1,level+1}});
            }
        }

        vector<vector<int>> ans;
        for(auto a : nodes){
            vector<int> cols;
            for(auto b : a.second){
                cols.insert(cols.end(),b.second.begin(),b.second.end());//here we are usng levels just for sorted answer, 8 comes in 0 level, 9 and 6 comes in level 2. so answer stores like 8,6,9
            }
            ans.push_back(cols);
        }
        return ans;
    }
};
