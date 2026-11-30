class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // set<vector<int>> ans;
        // sort(nums.begin(),nums.end()); // without this set considers different permuation as same 
        // for(int i=0;i<nums.size();i++){
        //     for(int j=i+1;j<nums.size();j++){
        //         for(int k=j+1;k<nums.size();k++){
        //             if(nums[i]+nums[j]+nums[k]==0){
        //                 ans.insert({nums[i],nums[j],nums[k]});
        //             }
        //         }
        //     }
        // }
        // vector<vector<int>> a(ans.begin(),ans.end());
        // return a;
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            int j = i+1;
            int k = nums.size()-1;
            if(i>0&&nums[i]==nums[i-1])continue;
            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                if(sum>0){
                    k--;
                }else if(sum<0){
                    j++;
                }else{
                   
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                    while(j<k && nums[j]==nums[j-1]){
                         j++;
                    }
                    while(j<k && nums[k]==nums[k+1]){
                        k--;
                    }
                  
                }

               
            }
        }
        return ans;
    }
};
