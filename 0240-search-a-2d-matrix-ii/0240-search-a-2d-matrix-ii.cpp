class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rowIndex = matrix.size();
        int colIndex = matrix[0].size();

        int row = 0;
        int col = colIndex-1;

        while(row < rowIndex && col >= 0){
            int element = matrix[row][col];
            if(target == element){
                return 1;

            }else if(target < element){
                col--;

            }else{
                row++;
            }
        }
        return 0;

    }
};