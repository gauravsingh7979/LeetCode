class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = matrix.size();
        int col = matrix[0].size();

        int rowindex = 0;
        int columnindex = col-1;
        while(rowindex<row && columnindex>=0){
            int element = matrix[rowindex][columnindex];
             if(element == target){
                return 1;
            }

                 if(element < target){
                    rowindex++;
                }
                 else {
                    columnindex--;
                }
        }
        return 0;
    }
};