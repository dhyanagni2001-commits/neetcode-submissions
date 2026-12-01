class Solution {
public:
    int trap(vector<int>& nums) {
        int l = 0;
        int r = nums.size()-1;
        int maxl = nums[0];
        int maxr = nums[nums.size()-1];
        int sum = 0;
        while(l<r){
            if(maxl<maxr){
                l++;
                maxl = max(maxl,nums[l]);
                sum = sum + maxl-nums[l];
            }else{
                r--;
                maxr = max(maxr,nums[r]);
                sum = sum + maxr-nums[r];
            }

        }
        return sum;
    }
};
