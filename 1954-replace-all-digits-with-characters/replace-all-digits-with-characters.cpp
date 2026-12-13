class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=1;i<n;i+=2){
            int num2 = s[i] - '0';
            s[i] = (s[i-1] + num2);
        }
        return s;
    }
};