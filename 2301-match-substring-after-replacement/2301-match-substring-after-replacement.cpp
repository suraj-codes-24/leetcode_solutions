class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>>mp1;
        for( auto &v:mappings){
            mp1[v[0]].insert(v[1]);
        }
        int m=s.size();
        int n=sub.size();

        for(int i=0;i<m;i++){
            int j;
            bool b=true;
            for(j=0;j<n;j++){
                if(i+j>=m || s[i+j] != sub[j] && !mp1[sub[j]].count(s[i+j])){
                    b = false;
                    break;
                }
            }
            if(b&&j==n)return true;
        }
        return false;
    }
};