class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        int count=0;
        for(int right=0;right<n;right++){
            if(nums[right]==0){
                count=0;
                continue;
            }
            count++;
            ans=max(ans,count);
        }
        return ans;
    }
};