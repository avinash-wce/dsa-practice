class Solution {
public:
    bool isPowerOfThree(int n) {
        return n > 0 && 1162261467 % n == 0; // This the power of 3 chi power 19 that is highest power of 3 in the range of int thats the simple concept

        /*other way
        if (n <= 0){
            return false;
        }
        while(n % 3 == 0){
            n = n / 3;
        }
        return n == 1; */   
    }
};