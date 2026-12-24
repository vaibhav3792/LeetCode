class Solution {
public:
    int dp[41][41][1999];

    bool dfs(int i, int j, int diff, string &s1, string &s2){
        // Base Case: Both strings fully processed
        if(i==s1.size() && j==s2.size()){
            return diff == 0;
        }

        // Memoization (offset diff by 999 to avoid negative index)
        if(dp[i][j][diff + 999] != -1){
            return dp[i][j][diff+999];
        }

        // Case: Digits in s1
        if(i<s1.size() && isdigit(s1[i])){
            int num = 0;
            for(int k = i; k<s1.size() && k< i+3 && isdigit(s1[k]);k++){
                num = num*10 + (s1[k]-'0');
                if(dfs(k+1,j,diff+num,s1,s2)){
                    return dp[i][j][diff+999] = true;
                }
            }
        }

        // Case: Digits in s2
        if(j<s2.size() && isdigit(s2[j])){
            int num = 0;
            for(int k = j; k<s2.size() && k< j+3 && isdigit(s2[k]);k++){
                num = num*10 + (s2[k]-'0');
                if(dfs(i,k+1,diff-num,s1,s2)){
                    return dp[i][j][diff+999] = true;
                }
            }
        }

        // Case: s1 has extra unmatched characters, consume a letter from s2
        if(diff>0 && j<s2.size() && isalpha(s2[j])){
            if(dfs(i,j+1,diff-1, s1,s2)){
                return dp[i][j][diff+999] = true;
            }
        }

        // Case: s2 has extra unmatched characters, consume a letter from s1
        if(diff<0 && i<s1.size() && isalpha(s1[i])){
            if(dfs(i+1,j,diff+1, s1,s2)){
                return dp[i][j][diff+999] = true;
            }
        }

        // Case: Both sides balanced, letters must match
        if(diff==0 && i<s1.size() && j<s2.size() && s1[i]==s2[j]){
            if(dfs(i+1,j+1,diff,s1,s2)){
                return dp[i][j][diff+999] = true;
            }
        }

        return dp[i][j][diff+999] = false;

    }

    bool possiblyEquals(string s1, string s2) {
        memset(dp,-1,sizeof(dp));
        return dfs(0,0,0,s1,s2);
    }
};