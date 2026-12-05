class Solution {
public:
    string resultingString(string s) {
        string ans;
        ans.push_back(s[0]);
        for(int i=1;i<s.size();i++){
            if(ans.empty()){
                ans.push_back(s[i]);
                continue;
            }
            int diff = abs(s[i] - ans.back());
            if(diff == 1 || diff == 25){
                ans.pop_back();
            }else{
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};