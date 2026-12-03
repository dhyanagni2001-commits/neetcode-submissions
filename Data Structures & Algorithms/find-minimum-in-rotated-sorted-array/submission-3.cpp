class Solution {
public:
    int findMin(vector<int> &nums) {
        // int l = 0;
        // while(l+1<nums.size()&&nums[l+1]>nums[l]){
        //     l++;
        // }
        // if(nums.size()-1==l){
        //     return nums[0];
        // }
        // return nums[l+1];
        int l = 0;
        int r = nums.size()-1;
        while(l<r){
            int mid = l+(r-l)/2;
            if(nums[mid]>nums[r]){
                l = mid + 1;
            }else{
                r = mid;
            }

        }
        return nums[l];
    }
};
