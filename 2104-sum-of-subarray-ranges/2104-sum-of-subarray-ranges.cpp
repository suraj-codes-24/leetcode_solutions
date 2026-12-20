class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        stack<int>stk;
        vector<int>rminn(n,-1);
        vector<int>rmaxx(n,-1);
        vector<int>lminn(n,-1);
        vector<int>lmaxx(n,-1);
        for(int i=0;i<n;i++){
            rmaxx[i]=n-i;
            lmaxx[i]=i+1;
            rminn[i]=n-i;
            lminn[i]=i+1;
        }
        //rightmaxx
        for(int i=0;i<n;i++){
            while(!stk.empty()&&nums[stk.top()]<=nums[i]){
                rmaxx[stk.top()]=i-stk.top();
                stk.pop();
            }
            stk.push(i);
        }
        while(!stk.empty()) stk.pop();
        //rightminn
        for(int i=0;i<n;i++){
            while(!stk.empty()&&nums[stk.top()]>=nums[i]){
                rminn[stk.top()]=i-stk.top();
                stk.pop();
            }
            stk.push(i);
        }
        while(!stk.empty())stk.pop();
        //leftmaxx
        for(int i=0;i<n;i++){
            while(!stk.empty() && nums[stk.top()] <= nums[i]){
                stk.pop();
            }
            if(!stk.empty())
            lmaxx[i]=i-stk.top();
            stk.push(i);
        }
        while(!stk.empty()) stk.pop();
        //leftminn
        for(int i=0;i<n;i++){
            while(!stk.empty() && nums[stk.top()] >= nums[i]){
                stk.pop();
            }
            if(!stk.empty())
                lminn[i] = i - stk.top();
            stk.push(i);
        }
        long long sum=0;

        for(int i=0;i<n;i++){
            long long currmaxx = 1LL * nums[i] * lmaxx[i] * rmaxx[i];
            long long currminn = 1LL * nums[i] * lminn[i] * rminn[i];
            sum+=currmaxx-currminn;
        }
        return sum;
    }
};