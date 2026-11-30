class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        // for(int i=0;i<=nums.size()-k;i++){
        //     int max1 = INT_MIN;
        //     for(int j=i;j<i+k;j++){
        //         max1 = max(max1,nums[j]);
        //     }
        //     ans.push_back(max1);
        // }
        // return ans;
        int l = 0;
        int r = 0;
        int n = nums.size();
        vector<int> output(n-k+1);
        deque<int> q;
        while(r<n){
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
