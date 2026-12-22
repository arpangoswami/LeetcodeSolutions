class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freqTable(26);
        int nonZero = 0;
        for(char ch:s){
            int idx = ch - 'a';
            if(freqTable[idx] == 0){
                nonZero++;
            }
            freqTable[idx]++;
        }
        if(nonZero < k){
            return 0;
        }
        sort(freqTable.begin(), freqTable.end(), greater<int>());
        int ans = accumulate(freqTable.begin() + k, freqTable.end(), 0);
        return ans;
    }
};