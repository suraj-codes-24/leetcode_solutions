class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefixsum(n, 0);

        prefixsum[0] = nums[0];

        for(int i = 1; i < n; i++){
            prefixsum[i] = prefixsum[i-1] + nums[i];
        }

        long long minavg = LLONG_MAX;
        int idx = -1;

        for(int i = 0; i < n; i++){
            long long avg1 = prefixsum[i] / (i+1);
            long long avg2 = 0;

            if(i != n-1){
                avg2 = (prefixsum[n-1] - prefixsum[i]) / (n-i-1);
            }

            long long diff = llabs(avg1 - avg2);

            if(diff < minavg){
                minavg = diff;
                idx = i;
            }
        }

        return idx;
    }
};