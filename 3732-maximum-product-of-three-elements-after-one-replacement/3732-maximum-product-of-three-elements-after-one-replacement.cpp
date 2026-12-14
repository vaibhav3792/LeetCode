class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxEl = INT_MIN;
        int secondMaxEl = INT_MIN;
        for(auto it: nums){
            if(abs(it)>maxEl){
                secondMaxEl = maxEl;
                maxEl = abs(it);
            } else if(abs(it)>secondMaxEl){
                secondMaxEl = abs(it);
            }
        }
        return 1LL * maxEl * secondMaxEl * 1e5;
    }
};