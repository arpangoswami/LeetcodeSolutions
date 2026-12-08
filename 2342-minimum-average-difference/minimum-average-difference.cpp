typedef long long ll;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        ll totalSum = accumulate(nums.begin(),nums.end(),0LL),n = nums.size();
        ll suffSum = totalSum;
        ll prefSum = 0;
        ll absAvg = LLONG_MAX;
        int ans = 0;
        for(int i=0;i<n;i++){
            prefSum += (ll)nums[i];
            suffSum -= (ll)nums[i];
            ll avg = 0;
            if(i < (n-1)){
                avg = abs(prefSum/(i+1) - suffSum/(n-i-1));
            }else{
                avg = prefSum/(i+1);
            }
            
            if(avg < absAvg){
                ans = i;
                absAvg = avg;
            }
        }
        return ans;
    }
};