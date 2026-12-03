class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> arr;
        for(int a:nums){
            arr.push_back(to_string(a));
        }
        sort(arr.begin(),arr.end(),[](
            string& a,string& b
        ){
            return a+b>b+a;
        });

        string res;
        for(string& num: arr){
            res = res + num;
        }
        if(res[0]=='0'){
            return "0";
        }

        return res;
    }
};