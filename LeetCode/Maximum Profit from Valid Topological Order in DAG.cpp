class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> need(n, 0);
        for (auto& e : edges) need[e[1]] |= 1 << e[0];
        
        vector<int> best(1 << n, -1);
        best[0] = 0;
        for (int mask = 0; mask < (1 << n); mask++) {
            if (best[mask] < 0) continue;
            int pos = __builtin_popcount(mask) + 1;
            for (int v = 0; v < n; v++) {
              
                if (!(mask >> v & 1) && (need[v] & mask) == need[v]) {
                    int nxt = mask | 1 << v;
                    best[nxt] = max(best[nxt], best[mask] + score[v] * pos);
                }
            }
        }
        return best[(1 << n) - 1];
    }
};