class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n= nums.size();
        for( int i=0;i<n;i++){
            nums[i]=abs(nums[i]);
            
        }
        long long g1=0,g2=0;
        for(auto x:nums){
            if(x>g1){
                g2=g1;
                g1=x;
            }
            else if(x>g2){
                g2=x;
            }
        }
        
        if(g2==0) return 0;
        return g1*g2*100000;
    }
};