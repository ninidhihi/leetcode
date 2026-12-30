class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
       vector<int> prereq(n, 0);
        for (const auto& e : edges) {
            prereq[e[1]] |= (1 << e[0]);
        }

        int totalMasks = 1 << n;
        // Max profit is at most (22 * 23 / 2) * 10^5 = 2.53 * 10^7, which fits in a 32-bit int
        vector<int> dp(totalMasks, -1);
        dp[0] = 0;

        for (int mask = 0; mask < totalMasks; ++mask) {
            if (dp[mask] == -1) continue; // Unreachable state

            int pos = __builtin_popcount(mask) + 1;

            for (int v = 0; v < n; ++v) {
                // Check if v is not yet processed and all its prerequisites are in mask
                if (!(mask & (1 << v)) && (mask & prereq[v]) == prereq[v]) {
                    int nextMask = mask | (1 << v);
                    dp[nextMask] = max(dp[nextMask], dp[mask] + pos * score[v]);
                }
            }
        }

        return dp[totalMasks - 1]; 
    }
};