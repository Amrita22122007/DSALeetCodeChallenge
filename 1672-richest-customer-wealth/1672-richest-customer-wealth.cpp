class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int m = accounts.size() , n = accounts[0].size();
      int  maxWealth = INT_MIN;
       for(int i=0; i<m ; i++ ){
        int  customerWealth = 0;
        for(int j=0; j<n; j++){
            customerWealth= customerWealth+accounts[i][j];
        }
        maxWealth = max(maxWealth,customerWealth);
       } 
       return maxWealth;
    }

};