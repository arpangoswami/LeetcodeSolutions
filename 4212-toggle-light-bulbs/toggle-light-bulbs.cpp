class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<100> bset;
        for(int x:bulbs){
            bset.flip(x-1);
        }
        vector<int> ans;
        for(int i=0;i<bset.size();i++){
            if(bset[i]){
                ans.push_back(i+1);
            }
        }
        return ans;
    }
};