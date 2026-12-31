class Solution {
public:
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {
        int n = mat.size();
         vector<vector<int>>ans(n,vector<int>(n));
        for(int k=0 ;k<4; k++){
            //check mat==target
            bool same=true;
            for(int i=0; i<n; i++){
                for(int j=0 ; j<n ; j++){
                    if(mat[i][j]!=target[i][j]){
                        same=false;
                        break;
                    }
                }
            }
            if(same == true) {
    return true;
}
          

            for(int i=0 ;i <n; i++){
              for(int j=0; j<n; j++){
                ans[j][i]=mat[i][j];
              }
            }
           
            for(int i=0; i<n; i++){
                int left=0;
                int right= n-1;
                while(left<right){
                    swap(ans[i][left],ans[i][right]);
                    left++;
                    right--;
                }
            }

            same=true;
              
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(ans[i][j]!=target[i][j]){
                        same = false;
                        break;
                    }
                }
            }
            if(same == true) {
    return true;
}
      mat = ans;
        }
    return false;
    }
};