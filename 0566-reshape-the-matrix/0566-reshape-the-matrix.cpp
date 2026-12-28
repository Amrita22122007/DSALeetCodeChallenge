class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
       int m = mat.size();
       int n = mat[0].size();
        vector<vector<int>>ans(r,vector<int>(c));
        if(m*n!=r*c){
            return mat;
        }

    //    int row =0 , col = 0 ;
  
    //    for(int i=0 ; i<m ; i++){
    //     for(int j=0; j<n; j++){
    //        ans[row][col] = mat[i][j];
    //        col++;

    //        if(col == c){
    //         row++;
    //         col=0;
    //     }
    //     }
        
    //    }
       
       for(int k=0 ; k<m*n ; k++){
         int row = k/c;
         int col = k%c;

         ans[row][col] = mat[k/n][k%n];
       }
 return ans;
    }
   
};