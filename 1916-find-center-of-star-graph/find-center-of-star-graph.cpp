class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<int> freq(n+1);
        for(vector<int> &v:edges){
            freq[v[0]]++;
            freq[v[1]]++;
            if(freq[v[0]] > 1){
                return v[0];
            }
            if(freq[v[1]] > 1){
                return v[1];
            }
        }
        return -1;
    }
};