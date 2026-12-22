class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char i : s){
            freq[i - 'a']++;
        }
        sort(freq.rbegin(), freq.rend());
        int distinct = 0;
        for(int i = 0; i < 26; i++){
            if(freq[i] == 0){
                break;
            }
            distinct++;
        }
        if(distinct <= k){
            return 0;
        }
        int ans = 0;
        for (int i = k; i < distinct; ++i) {
            ans += freq[i];
        }
        return ans;
    }
};