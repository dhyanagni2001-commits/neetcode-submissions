class Solution {
private:
    void reverse(vector<int>& nums,int l,int m){
        while(l<m){
            swap(nums[l],nums[m]);
            l++;
            m--;
        }
    }
public:
    void rotate(vector<int>& nums, int k) {
       int n = nums.size();
       k = k % n;
       reverse(nums,0,n-1);
       reverse(nums,0,k-1);
       reverse(nums,k,n-1);
    }
};