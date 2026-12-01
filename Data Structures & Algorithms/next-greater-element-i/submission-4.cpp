class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums1.size();i++){
            mp[nums1[i]]=i;
        }
        vector<int> ans(nums1.size(),-1);
        stack<int> a;

        for(int i=0;i<nums2.size();i++){
            while(!a.empty() && a.top()<nums2[i]){
                int val = a.top();
                a.pop();
                int index = mp[val];
                ans[index] = nums2[i];
            }

            if(mp.find(nums2[i])!=mp.end()){
                a.push(nums2[i]);
            }
        }
        return ans;
    }
};