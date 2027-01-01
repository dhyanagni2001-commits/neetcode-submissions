class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int a : nums){
            if(mp.contains(a)){
                return true;
            }
            mp[a]++;
        }
        return false;
    }
};