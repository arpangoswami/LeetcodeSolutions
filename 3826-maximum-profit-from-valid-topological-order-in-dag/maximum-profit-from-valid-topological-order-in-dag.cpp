class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> preRequisite(n);
        for(vector<int> &v:edges){
            preRequisite[v[1]] = preRequisite[v[1]] | (1 << v[0]);
        }
        vector<int> dp(1 << n, -1);
        dp[0] = 0;
        for(int i=0;i<(1 << n);i++){
            if(dp[i] == -1){
                continue;
            }
            int pos = __builtin_popcount(i) + 1;
            for(int bit=0;bit < n;bit++){
                if(((i >> bit) & 1) || (i & preRequisite[bit]) != preRequisite[bit]){
                    continue;
                }
                int next = (i | (1 << bit));
                dp[next] = max(dp[next], dp[i] + pos * score[bit]);
            }
        }
        return dp.back();
    }
};