class Solution {
public:
    vector<pair<int,int>>dir={{0,1},{0,-1},{1,0},{-1,0}};
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>>ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    queue<pair<int,int>>q;
                    land[i][j]=0;
                    q.push({i,j});
                    pair<int,int>longest_idx={i,j};
                    int maxm=i*n+j;
                    while(!q.empty()){
                        auto [r,c]=q.front();
                        q.pop();
                        if(r*n+c>maxm){
                            longest_idx={r,c};
                            maxm=r*n+c;
                        }

                        for(auto [dr,dc]:dir){
                            int nr=dr+r,nc=dc+c;
                            if(nr<0||nr>=m||nc<0||nc>=n) continue;

                            if(land[nr][nc]==1){
                                q.push({nr,nc}); 
                                land[nr][nc]=0;
                            }
                        }
                    }
                    ans.push_back({i,j,longest_idx.first,longest_idx.second});
                }
                
            }
        }
        return ans;
    }
};