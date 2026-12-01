class Solution {

private: 
    void reverse(string& p,int i, int j){
        while(i<j){
            swap(p[i],p[j]);
            i++;
            j--;
        }
    };
public:
    string reverseWords(string s) {
        int n = s.size();
        for(int i=0;i<n;i++){
            if(s[i]==' '){
                continue;
            }
            int j = i;
            while(j<n && s[j]!=' '){
                j++;
                
            }
            reverse(s,i,j-1);
            i=j;
            
        }
        return s;

    }

};
