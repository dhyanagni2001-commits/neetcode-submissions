class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int left = 0;
        vector<int> ans;
        int n=nums.size();
        while(left<nums.size()&&nums[left]!=target){
            left++;
        }
        if(left==n){
            return{-1,-1};
        }
        ans.push_back(left);
        int left1 = left;
        while(left1+1<n && nums[left1+1]==target){
            left1++;
        }
        ans.push_back(left1);
        return ans;
    }
};