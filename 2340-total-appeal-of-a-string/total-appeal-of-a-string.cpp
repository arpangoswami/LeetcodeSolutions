using ll = long long;
class Solution {
public:
    long long appealSum(string s) {
        vector<int> lastAppeared(26, -1);
        ll ans = 0, n = s.size();
        for(int i=0;i<n;i++){
            int idx = s[i] - 'a';
            ans += (i - lastAppeared[idx]) * (n - i);
            lastAppeared[idx] = i;
        }
        return ans;
    }
};