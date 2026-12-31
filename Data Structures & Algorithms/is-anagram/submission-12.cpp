class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int> mp;
        if(s.size()!=t.size()){
            return false;
        }
        for(char c : s){
            mp[c-'a']++;
        }
        for(char r : t){
            mp[r-'a']--;
        }
        for(auto a: mp){
            if(a.second!=0){
                return false;
            }
        }
        return true;
    }
};
