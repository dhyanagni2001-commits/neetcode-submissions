class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int l = 0;
        int r = 0;
        vector<int> output(nums.size()-k+1);
        deque<int> q;
        while(r<nums.size()){
            while(!q.empty()&&nums[q.back()]<nums[r]){
                q.pop_back();
            }
            q.push_back(r);
            if(l>q.front()){
                q.pop_front();
            }
            if(r+1>=k){
                output[l]=nums[q.front()];
                l++;
            }
            r++;
        }
        return output;

    }
};
