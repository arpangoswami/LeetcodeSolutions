static const int fast = []{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);

    return 0;
}();
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        for(string &x:arr){
            freq[x]++;
        }
        for(string &x:arr){
            if(freq[x] == 1){
                k--;
                if(k == 0){
                    return x;
                }
            }
        }
        return "";
    }
};