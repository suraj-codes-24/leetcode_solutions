class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        vector<int>freq(101,0);
        for(auto x:bulbs){
            freq[x]++;
            if(freq[x]==2)freq[x]=0;

        }
        vector<int> ans;
       for(int i=1;i<101;i++){
            if(freq[i]==1) ans.push_back(i);
       }
        return ans;

    }
};