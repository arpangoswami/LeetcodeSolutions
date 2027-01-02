class Solution {
public:
    int secondHighest(string s) {
        int largest = -1,secondLargest = -1;
        for(char ch:s){
            if(isdigit(ch)){
                int num = ch - '0';
                if(num > largest){
                    secondLargest = largest;
                    largest = num;
                }else if(num > secondLargest && num != largest){
                    secondLargest = num;
                }
            }
        }
        return secondLargest;
    }
};