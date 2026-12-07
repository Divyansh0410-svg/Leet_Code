class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
        int row = matrix.size();
        int col = matrix[0].size();
        int strRow = 0;
        int strCol = 0;
        int endRow = row-1;
        int endCol = col-1;
        int total = row*col;
        int count = 0;

        while(total > count){
            for(int c=strCol ; c<=endCol && total > count ; c++){
                ans.push_back(matrix[strRow][c]);
                count++;
            }
            strRow++;

            for(int r=strRow ; r<=endRow && total > count ; r++){
                ans.push_back(matrix[r][endCol]);
                count++;
            }
            endCol--;

            for(int c=endCol ; c>=strCol && total > count ; c--){
                ans.push_back(matrix[endRow][c]);
                count++;
            }
            endRow--;

            for(int r=endRow ; r>=strRow && total > count ; r--){
                ans.push_back(matrix[r][strCol]);
                count++;
            }
            strCol++;
        }
        return ans;
    }
};