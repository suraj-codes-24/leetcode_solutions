class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }

        for(int i=0;i<operations.size();i++){
            int u=operations[i][0];
            int v=operations[i][1];
            int idx_of_u=mp[u];
            nums[idx_of_u]=v;
            mp.erase(u);
            mp[v]=idx_of_u;
        }
        return nums;
    }
};