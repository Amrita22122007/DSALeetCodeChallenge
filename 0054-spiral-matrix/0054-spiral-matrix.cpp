class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {

        int row = matrix.size();
        int col = matrix[0].size();

        int rowstart = 0;
        int rowend = row - 1;
        int colstart = 0;
        int colend = col - 1;

        vector<int> spiral;

        while(rowstart <= rowend && colstart <= colend) {

            // 1. First row
            for(int j = colstart; j <= colend; j++) {
                spiral.push_back(matrix[rowstart][j]);
            }
            rowstart++;

            // 2. Last column
            for(int i = rowstart; i <= rowend; i++) {
                spiral.push_back(matrix[i][colend]);
            }
            colend--;

            // 3. Last row
            if(rowstart <= rowend) {
                for(int j = colend; j >= colstart; j--) {
                    spiral.push_back(matrix[rowend][j]);
                }
                rowend--;
            }

            // 4. First column
            if(colstart <= colend) {
                for(int i = rowend; i >= rowstart; i--) {
                    spiral.push_back(matrix[i][colstart]);
                }
                colstart++;
            }
        }

        return spiral;
    }
};