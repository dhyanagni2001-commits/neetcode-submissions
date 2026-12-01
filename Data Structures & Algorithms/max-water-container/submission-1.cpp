class Solution {
public:
    int maxArea(vector<int>& heights) {
            int l =0;
            int r =heights.size()-1;
            int solution = 0;
            while(l<r){
                int area = min(heights[l],heights[r])*(r-l);
                solution = max(area, solution);
                if(heights[l]<=heights[r]){
                    l++;
                }else{
                    r--;
                }
            }
            return solution;
    }
};
