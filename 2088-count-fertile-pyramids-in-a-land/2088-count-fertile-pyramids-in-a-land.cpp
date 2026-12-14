class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>dp(m,vector<int>(n));
        int total=0;
        // upward pyramid
        for(int i=m-1;i>=0;i--){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    dp[i][j]=0;
                    continue;
                }
                dp[i][j]=1;
                if(j!=0 && j!=n-1 && i!=m-1){
                    dp[i][j]=min({dp[i+1][j],dp[i+1][j-1],dp[i+1][j+1]})+1;
                    
                }
                total+=dp[i][j]-1;
                
            }
        }
        // downward pyramid
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    dp[i][j]=0;
                    continue;
                }
                dp[i][j]=1;
                if(j!=0 && j!=n-1 && i!=0){
                    dp[i][j]=min({dp[i-1][j],dp[i-1][j-1],dp[i-1][j+1]})+1;
                    
                }
                total+=dp[i][j]-1;
            }
        }
        return total;
    }
};