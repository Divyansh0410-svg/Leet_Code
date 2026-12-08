class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int row = matrix.size();
        int col = matrix[0].size();
        int str = 0;
        int end = col*row-1;
        int mid = str + (end-str)/2;

        while(str <= end){
            int element = matrix[mid/col][mid%col];
            if(target == element){
                return true;

            }else if(target < element){
                end = mid-1;

            }else{
                str = mid+1;
            }
            mid = str + (end-str)/2;
        }
        return false;
    }
};