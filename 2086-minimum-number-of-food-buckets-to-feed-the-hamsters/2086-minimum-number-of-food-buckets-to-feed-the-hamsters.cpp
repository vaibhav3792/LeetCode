class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt = 0;
        int i = 0;
        int n = hamsters.size();
        while(i<n){
            if(hamsters[i]=='H'){
                if(i<n-1 && hamsters[i+1]=='.'){
                    cnt++;
                    i+=3;
                } else if(i>=1 && hamsters[i-1]=='.'){
                    cnt++;
                    i++;
                } else return -1;
            } else{
                i++;
            }
        }
        return cnt;
    }
};