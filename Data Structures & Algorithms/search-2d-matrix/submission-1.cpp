class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        int col = matrix[0].size();
        int top = 0, bot = rows-1;
        while(top<=bot){
            int row = (top+bot)/2;
            if(target>matrix[row][col-1]){
                top = row + 1;
            }else if(target<matrix[row][0]){
                bot = row - 1;
            }else{
                break;
            }
        } // we find which row has that number

        if(!(top<=bot)){
            return false;
        }

        int row1 = (top + bot)/2;
        int l = 0;
        int r = col-1; // no number in the row based from last or first number

        while(l<=r){
            int m = (l+r)/2;
            if(target > matrix[row1][m]){
                l = m+1;
            }else if(target<matrix[row1][m]){
                r = m-1;
            }else{
                return true;
            } // we find which col and row has that number
        }
        return false;
    }
};
