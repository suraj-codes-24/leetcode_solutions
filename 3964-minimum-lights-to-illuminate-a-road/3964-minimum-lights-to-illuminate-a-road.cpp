class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<pair<int, int>> inter;
        int n = lights.size();

        // Collect clamped coverage intervals for all active lights
        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int minm = max(0, i - v);
                int maxm = min(n - 1, i + v);
                inter.push_back({minm, maxm});
            }
        }

        // Sort intervals and merge overlapping ones
        sort(inter.begin(), inter.end());
        vector<pair<int, int>> merge;
        for (auto [u, v] : inter) {
            if (merge.empty()) {
                merge.push_back({u, v});
            } else if (merge.back().second >= u) {
                merge.back().second = max(merge.back().second, v);
            } else {
                merge.push_back({u, v});
            }
        }

        // Mark all currently illuminated positions
        vector<int> visible(n, 0);
        for (auto [u, v] : merge) {
            for (int i = u; i <= v; i++) {
                visible[i] = 1;
            }
        }

        // Greedily add lights on unlit spots (covers i, i + 1, i + 2)
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (visible[i] == 1) continue;
            i += 2;
            count += 1;
        }

        return count;
    }
};