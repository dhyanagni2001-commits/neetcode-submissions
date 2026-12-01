class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums2, vector<int>& nums1) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums2.size();i++){
            mp[nums2[i]]=i;
        }
        vector<int> ans(nums2.size(),-1);
        stack<int> a;
        for(int i=0;i<nums1.size();i++){
            while(!a.empty()&&a.top()<nums1[i]){
                int val = a.top();
                a.pop();
                int index = mp[val];
                ans[index] = nums1[i];

            }
            if(mp.find(nums1[i])!=mp.end()){
                a.push(nums1[i]);
            }
        }
        return ans;
    }
};