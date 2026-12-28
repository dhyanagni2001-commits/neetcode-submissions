/**
 * struct TreeNode {
 *     int val;
 *     TreeNode* left;
 *     TreeNode* right;
 *     TreeNode(int val = 0, TreeNode* left = nullptr, TreeNode* right = nullptr)
 *         : val(val), left(left), right(right) {}
 * };
 */
class Solution {
private:
    void pairParent(TreeNode* root,unordered_map<TreeNode*,TreeNode*>& parent){
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* a = q.front();
            q.pop();
            if(a->left){
                parent[a->left]=a;
                q.push(a->left);
            }
            if(a->right){
                parent[a->right]=a;
                q.push(a->right);
            }
        }
    }
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*> parent;
        pairParent(root,parent);
        unordered_map<TreeNode*,bool> visited;
        queue<TreeNode*> q;
        int counter=0;
        q.push(target);
        visited[target]=true;
        while(!q.empty()){
            int a = q.size();
            counter++;
            if(counter-1==k){
                break;
            }
            for(int i=0;i<a;i++){
                TreeNode* b = q.front();
                q.pop();
                if(b->left&&visited[b->left]!=true){
                    visited[b->left]=true;
                    q.push(b->left);
                }
                 if(b->right&&visited[b->right]!=true){
                    visited[b->right]=true;
                    q.push(b->right);
                }
                 if(parent[b]&&visited[parent[b]]!=true){
                    visited[parent[b]]=true;
                    q.push(parent[b]);
                }
            }
        }
        vector<int> ans;
        while(!q.empty()){
            ans.push_back(q.front()->val);
            q.pop();
        }
    return ans;
    }
};
