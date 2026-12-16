class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
        vector<int>prefix(n,0),suffix(n,0);
        prefix[0]=1;
        int ans=1;
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1]){
                prefix[i]=prefix[i-1]+1;
                ans=max(ans,prefix[i]);
            }
            else{
                prefix[i]=1;
            }
        }
        suffix[n-1]=1;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                suffix[i]=suffix[i+1]+1;
                ans=max(ans,suffix[i]);
            }
            else{
                suffix[i]=1;
            }
        }


        for(int i=0;i<n;i++){
            if(i==0){
                ans=max(ans,suffix[i+1]+1);
            }
            else if(i==n-1){
                ans=max(ans,prefix[i-1]+1);
            }
            else{
                if(nums[i-1]<=nums[i+1]){
                    ans=max(ans,prefix[i-1]+suffix[i+1]+1);
                }
                else{
                    ans=max({ans,prefix[i-1]+1,suffix[i+1]+1});
                }
            }
        }
        
        return ans;

    }
};