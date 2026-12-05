class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int l = *max_element(nums.begin(),nums.end());
        int r = accumulate(nums.begin(),nums.end(),0);
        int res = r;
        while(l<=r){
            int mid = (l+r)/2;
            if(canSplit(nums,k,mid)){
                res = mid;
                r = mid - 1;
            }else{
                l = mid+1;
            }
        }
        return res;
    }
private:
    bool canSplit(vector<int>& nums, int k, int mid){
        int subarray = 1; 
        int cursum = 0;
        for(int num : nums){
            cursum = cursum + num;
            if(cursum>mid){
                subarray++;
                if(subarray>k) return 0;
                cursum = num;
            }
        }
        return true;
    }
};