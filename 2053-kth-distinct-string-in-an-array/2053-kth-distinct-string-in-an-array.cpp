class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto x: arr){
            mp[x]++;
        }
        for(auto x: arr){
            if(mp.count(x) && mp[x]==1 &&k==1){
                return x;
            }
            else if(mp.count(x)&& mp[x]==1){
                k--;
            }
        }
        return "";

    }
};