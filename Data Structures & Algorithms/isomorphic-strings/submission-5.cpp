class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> mapts;
        unordered_map<char,char> mapst;
        for(int i=0;i<s.size();i++){
            char c1  = s[i];
            char c2 = t[i];

            if((mapst.count(c1)&& mapst[c1]!=c2)||(mapts.count(c2)&& mapts[c2]!=c1)){
                return false;
            }
            mapst[c1]=c2;
            mapts[c2]=c1;
        }
        return true;
    }
};