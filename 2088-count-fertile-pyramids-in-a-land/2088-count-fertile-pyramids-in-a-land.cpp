class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<int>curr(n,0);
        vector<int>prev(n,0);
        int total=0;
        // upward pyramid
        for(int i=m-1;i>=0;i--){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    curr[j]=0;
                    continue;
                }
                curr[j]=1;
                if(j!=0 && j!=n-1 && i!=m-1){
                    curr[j]=min({prev[j],prev[j-1],prev[j+1]})+1;
                    
                }
                total+=curr[j]-1;
            }
            prev=curr;
        }
        // downward pyramid
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    curr[j]=0;
                    continue;
                }
                curr[j]=1;
                if(j!=0 && j!=n-1 && i!=0){
                    curr[j]=min({prev[j],prev[j-1],prev[j+1]})+1;
                    
                }
                total+=curr[j]-1;
            }
            prev=curr;
        }
        return total;
    }
};