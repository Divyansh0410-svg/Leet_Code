class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> matrix(n, vector<int>(n, 0));
        int strRow = 0;
        int strCol = 0;
        int endRow = n-1;
        int endCol = n-1;
        int total=n*n;
        int count = 0;

        while(total > count){
            for(int c=strCol ; c<=endCol && total > count ; c++){
                count++;
                matrix[strRow][c]=count;
            }
            strRow++;

            for(int r=strRow ; r<=endRow && total > count ; r++){
                count++;
                matrix[r][endCol]=count;
            }
            endCol--;

            for(int c=endCol ; c>=strCol && total > count ; c--){
                count++;
                matrix[endRow][c]=count;
            }
            endRow--;

            for(int r=endRow ; r>=strRow && total > count ; r--){
                count++;
                matrix[r][strCol]=count;
            }
            strCol++;
        }
        return matrix;
    }      

};