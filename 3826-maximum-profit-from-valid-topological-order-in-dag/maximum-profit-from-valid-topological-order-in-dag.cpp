class Solution {
    int n;
    vector<int> preRequisite;
    vector<int> memo;

    // best profit obtainable from the remaining nodes, given 'mask' are already processed
    int solve(int mask, const vector<int>& score) {
        if (mask == (1 << n) - 1) return 0;
        if (memo[mask] != -1) return memo[mask];

        int pos = __builtin_popcount(mask) + 1;
        int best = 0;
        for (int bit = 0; bit < n; bit++) {
            if ((mask >> bit) & 1) continue;                                  // already processed
            if ((mask & preRequisite[bit]) != preRequisite[bit]) continue;    // prereqs not done
            best = max(best, pos * score[bit] + solve(mask | (1 << bit), score));
        }
        return memo[mask] = best;
    }

public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        this->n = n;
        preRequisite.assign(n, 0);
        for (auto& e : edges) preRequisite[e[1]] |= (1 << e[0]);
        memo.assign(1 << n, -1);
        return solve(0, score);
    }
};