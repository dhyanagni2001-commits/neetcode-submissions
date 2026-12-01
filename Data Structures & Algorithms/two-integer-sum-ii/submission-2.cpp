class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i = 0;
        int r = numbers.size()-1;

        while(i<r){
            int sum = numbers[i]+numbers[r];
            if(sum<target){
                i++;
            }else if(sum>target){
                r--;
            }else{
                return {i+1,r+1};
            }
        }
        return {};
    }
};
