class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> mpst;
        unordered_map<char,char> mpts;
        if(s.size()!=t.size()){
            return false;
        }
        for(int i = 0 ; i<s.size();i++){
            char c1 = s[i];
            char c2 = t[i];
            if((mpst.count(s[i])&&mpst[s[i]]!=c2)||            (mpts.count(t[i])&&mpts[t[i]]!=c1)) {
                return false;
            }
            mpst[s[i]]=c2;
            mpts[t[i]]=c1;
        }
        return true;

    }
};