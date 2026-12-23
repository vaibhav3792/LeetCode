class Solution {
public:
    long long appealSum(string s) {
        long long res = 0;
        vector<int> lastSeen(26,-1);
        int n = s.size();
        for(int i = 0; i<n; i++){
            int idx = s[i] - 'a';
            int lastIdx = lastSeen[idx];
            res += 1LL * (i-lastIdx)*(n-i);
            lastSeen[idx] = i;
        }

        return res;
    }
};