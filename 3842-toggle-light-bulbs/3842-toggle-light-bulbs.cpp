class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(auto x:bulbs){
            mp[x]++;
            if(mp[x]==2)mp.erase(x);

        }
        vector<int> ans;
        for(auto [k,v]:mp){
            ans.push_back(k);
        }
        sort(ans.begin(),ans.end());
        return ans;

    }
};