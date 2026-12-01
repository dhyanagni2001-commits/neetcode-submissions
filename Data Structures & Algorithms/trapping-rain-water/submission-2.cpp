class Solution {
public:
    int trap(vector<int>& nums) {
        // int maxl = 0;
        // int maxr = 0;
        // int sum = 0;
        // vector<int> num1(nums.size());
        // vector<int> num2(nums.size());
        // for(int i = 0;i<nums.size();i++){
        //      maxl = max(maxl,nums[i]);
        //      num1[i]=maxl;
        // }
        // for(int i = nums.size()-1;i>=0;i--){
        //      maxr = max(maxr,nums[i]);
        //      num2[i]= maxr;
        // }
        // for(int i = 0;i<nums.size();i++){
        //   sum = sum + min(num1[i],num2[i])-nums[i];
        // }
        // return sum;

        int l = 0;
        int r = nums.size()-1;
        int maxl = nums[0];
        int maxr = nums[nums.size()-1];
        int sum = 0 ;
        while(l<r){
            if(maxl<maxr){
                l++;
                maxl = max(maxl,nums[l]);
                sum = sum + maxl - nums[l];
            }else{
                r--;
                maxr = max(maxr,nums[r]);
                sum = sum + maxr - nums[r];
            }
        }
        return sum;
    }
};
