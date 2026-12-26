class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string,vector<string>>mp;

        for(string a:strs){
            string key = a;
            sort(key.begin(),key.end());
            mp[key].push_back(a);

        }
        for(auto a:mp){
            ans.push_back(a.second);
        }
        return ans;
    }
};
