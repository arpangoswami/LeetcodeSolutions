class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> pref(n);
        for(int i=0;i<n;i++){
            if(lights[i] > 0){
                int lo = max(0, i - lights[i]), hi = min(n - 1, i + lights[i]);
                pref[lo]++;
                if(hi <= (n-2)){
                    pref[hi+1]--;
                }
            }
        }
        for(int i=1;i<n;i++){
            pref[i] += pref[i-1];
        }
        int ans = 0, cons = 0;
        for(int i=0;i<n;i++){
            if(pref[i] == 0){
                if(cons % 3 == 0){
                    cons = 1;
                    ans++;
                }else{
                    cons++;
                }
            }else{
                cons = 0;
            }
        }
        return ans;
    }
};