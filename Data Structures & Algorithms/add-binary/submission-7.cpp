class Solution {
public:
    string addBinary(string a, string b) {
        int i = a.size()-1;
        int j = b.size()-1;
        string res = "";
        int count = 0;
        while(i>=0||j>=0||count!=0){
            int sum = count;
            if(i>=0){
                if(a[i]=='1'){
                    sum++;

                }
                i--;
            }
            if(j>=0){
                if(b[j]=='1'){
                    sum++;
                }
                j--;
            }

            if(sum==0){
                res+='0';
                count=0;
            }else if(sum==1){
                res+='1';
                count=0;
            }else if(sum==2){
                res+='0';
                count=1;
            }else{
                res+='1';
                count=1;
            }

        }
        reverse(res.begin(),res.end());
        return res;
    }
};