class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = accumulate(nums.begin(),nums.end(),0LL);
        long long first = 0;
        int ans;
        long long best = INT_MAX;
        long long temp;
        for(int i = 0; i<n; i++){
            first += nums[i];
            sum -= nums[i];
            temp = abs((first/(i+1))-(sum/max(n-i-1,1)));
            if(temp<best){
                best = temp;
                ans = i;
            }
        }
        return ans;
    }
};