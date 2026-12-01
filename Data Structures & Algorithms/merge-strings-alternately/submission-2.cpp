class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int l = 0;
        int r = 0;
        string res ;
        while(l<word1.size()||r<word2.size()){
            if(l<word1.size()) {
                res = res + word1[l];
                l++;
            }
            if(r<word2.size()){
                res = res + word2[r];
                r++;
            }
        }
        return res;
    }
};