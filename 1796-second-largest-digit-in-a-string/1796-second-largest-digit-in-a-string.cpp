class Solution {
public:
    int secondHighest(string s) {
        int first = -1;
        int second = -1;
        for(int i = 0; i < s.length(); i++){
            int dig = s[i] - '0';
            if(dig >= 0 && dig <= 9){
                if(dig > first){
                    second = first;
                    first = dig;
                } else if(dig > second && dig != first){
                    second = dig;
                }
            }
        }
        return second;
    }
};