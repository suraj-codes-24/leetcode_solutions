class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>n1(nums1.begin(),nums1.end());
        unordered_set<int>n2;
        for(auto x:nums2){
            if(n1.count(x))n2.insert(x);
        }

        vector<int>ans(n2.begin(),n2.end());
        return ans;
    }
};