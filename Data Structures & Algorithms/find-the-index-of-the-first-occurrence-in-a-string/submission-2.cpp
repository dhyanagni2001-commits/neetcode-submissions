class Solution {
public:
    int strStr(string haystack, string needle) {
      int i=0;
      int j=0;
      int p=0;
      while(i<haystack.size()){
        if(haystack[i]==needle[p]){
            i++;
            p++;
            
            if(p ==needle.size()){
                return j;
            }
        }else{
           j++;
           i=j;
           p=0;
            
        }
      } 
      return -1; 
    }
};