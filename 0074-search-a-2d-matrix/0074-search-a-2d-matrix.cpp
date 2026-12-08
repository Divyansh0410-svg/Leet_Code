class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int str = 0;
        int end = (matrix.size() * matrix[0].size())-1;
        int mid = str + (end-str)/2;

        while(str <= end){
            int element = matrix[mid/matrix[0].size()][mid%matrix[0].size()];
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