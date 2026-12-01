class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int l = 0;
        int r = 0;
        int n = nums.size();
        vector<int> ans(n-k+1);
        deque<int>a;
        while(r<n){
            while(!a.empty()&&nums[a.back()]<nums[r]){
                a.pop_back();
            }
            a.push_back(r);
            if(l>a.front()){
                a.pop_front();
            }
            if(r+1>=k){
                ans[l] = nums[a.front()];
                l++;
            }
            r++;
        }
        return ans;
    }
};
