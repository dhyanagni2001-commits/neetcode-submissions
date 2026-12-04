class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size()-1;

        while(l<r){
            int mid = (l+r)/2;
            if(nums[mid]>nums[r]){
                l=mid+1;
            }else{
                r=mid;
            }
        }

        int pivot = l;
        if(target>=nums[pivot]&& nums.back()>=target){
            l = pivot;
            r = nums.size() - 1;

        }else{
            r = pivot-1;
            l = 0;
        }

        while(l<=r){
            int mid1 = (l + r)/2;
            if(target > nums[mid1]){
                l = mid1+1;
            }else if(target < nums[mid1]){
                r = mid1-1;
            }else{
                return mid1;
            }
        }
        return -1;
    }
};
