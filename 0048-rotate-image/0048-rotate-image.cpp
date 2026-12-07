class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int strCol=0;
        int endCol=matrix[0].size()-1;
        for(int i=0 ; i<=matrix.size()-1 ; i++){
            for(int j=i+1 ; j<=matrix[0].size()-1 ; j++){
                swap(matrix[i][j] , matrix[j][i]);
            }
        }

        while(strCol < endCol){
            for(int i =0 ; i<=matrix.size()-1 ; i++){
                swap(matrix[i][strCol] , matrix[i][endCol]);
            }
            strCol++;
            endCol--;
        }
        
    }
};