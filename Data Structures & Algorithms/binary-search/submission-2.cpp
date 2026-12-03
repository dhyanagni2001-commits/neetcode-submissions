class Solution {
public:
    int search(vector<int>& nums, int target) {
        int a = nums.size()/2;
        if(nums[a]<=target){
            int j = a;
            while((j<nums.size())){
                if(nums[j]==target){
                    return j;
                }
                j++;
            }
        }else{
            int i = 0;
            while(i<a){
                if(nums[i]==target){
                    return i;
                }
                i++;
            }
        }
        return -1;
    }
};
