class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        mp.reserve(arr.size());

        for (const string& s : arr) {
            mp[s]++;
        }

        for (const string& s : arr) {
            if (mp[s] == 1 && --k == 0) {
                return s;
            }
        }

        return "";
    }
};