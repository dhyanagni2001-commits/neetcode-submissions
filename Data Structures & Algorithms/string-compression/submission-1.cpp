class Solution {
public:
    int compress(vector<char>& chars) {
        int k =0;
        int i =0;
        while(i<chars.size()){
            chars[k]=chars[i];
            k++;
            int j = i+1;
            while(j<chars.size()&&chars[j]==chars[i]){
                j++;
            }
            if(j-i>1){
                string a = to_string(j-i);
                for(char c:a){
                    chars[k]=c;
                    k++;
                }
            }
            i=j;
        }
return k;
    }
};