class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for(auto x:s){
            freq[x-'a']++;
        }
        int count=0;
        for(auto x: freq){
            if(x>0)count++;
        }
        sort(freq.begin(),freq.end());
        int rem=count-k;
        if(rem<=0) return 0;
        int ans=0;
        for(int i=0;i<26;i++){
            if(rem==0)break;
            if(freq[i]>0){
                rem--;
                ans+=freq[i];
            }
        }
        return ans;

    }
};