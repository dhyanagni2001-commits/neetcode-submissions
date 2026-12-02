class Solution {
private:
    void reverse(string& s, int i, int j){
        while(i<j){
            swap(s[i],s[j]);
            i++;
            j--;
        }
    }
public:
    string reverseWords(string s) {
        int n = s.size();
        for(int i=0;i<s.size();i++){
            if(s[i] == ' '){
                continue;
            }
            int j = i;
            while(j<n && s[j]!= ' '){
                j++;
            }
            reverse(s,i,j-1);
            i=j;
        }
        return s;
    }
};
