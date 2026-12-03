class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0;
        while(l+1<nums.size()&&nums[l+1]>nums[l]){
            l++;
        }
        if(nums.size()-1==l){
            return nums[0];
        }
        return nums[l+1];
    }
};
