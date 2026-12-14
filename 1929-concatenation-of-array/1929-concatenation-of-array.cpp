class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>vec=nums;
        nums.insert(nums.end(),vec.begin(),vec.end());
        return nums;
    }
};