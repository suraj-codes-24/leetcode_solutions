class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int left=0;
        int ans=0;
        for(int right=0;right<n;right++){
            if(nums[right]==0){
                left=right;
            }
            while(left<n && nums[left]!=1){
                left++;
            }
            ans=max(ans,right-left+1);
        }
        return ans;
    }
};