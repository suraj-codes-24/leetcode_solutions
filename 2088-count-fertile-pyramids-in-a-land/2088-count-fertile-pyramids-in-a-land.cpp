class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>dp(m,vector<int>(n));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    dp[i][j]=0;
                }
                else{
                    dp[i][j]=1;
                }
            }
        }
        for(int i=m-1;i>=0;i--){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    dp[i][j]=0;
                    continue;
                }
                if(j!=0 && j!=n-1 && i!=m-1){
                    int getv=min({dp[i+1][j],dp[i+1][j-1],dp[i+1][j+1]});
                    dp[i][j]=getv+1;
                    
                }
                else{
                    dp[i][j]=1;
                }
            }
        }
        int total=0;
        for(auto &x:dp){
            for(auto &y:x){
                if(y!=0){
                    total+=y-1;
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    dp[i][j]=0;
                }
                else{
                    dp[i][j]=1;
                }
            }
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    dp[i][j]=0;
                    continue;
                }
                if(j!=0 && j!=n-1 && i!=0){
                    int getv=min({dp[i-1][j],dp[i-1][j-1],dp[i-1][j+1]});
                    dp[i][j]=getv+1;
                    
                }
                else{
                    dp[i][j]=1;
                }
            }
        }
        for(auto &x:dp){
            for(auto &y:x){
                if(y!=0){
                    total+=y-1;
                }
            }
        }
        return total;

    }
};