class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n = nums.size();
        long long sum =0;
       
      for(int i=0; i<n; i++)
      {
          sum+= nums[i];
          
      }
        if(sum == k) return {};
        long long prefixsum=0;
        sort(nums.begin(), nums.end());
        for(int i=0; i<n; i++)
        {
            prefixsum+= nums[i];
            if( prefixsum ==k)
            {
                if(nums[i]< nums[n-1])
                {
                    swap(nums[i], nums[n-1]);
                }
                else{
                    if(nums[0] == nums[n-1]) return {};
                    swap(nums[0], nums[n-1]);
                }
                break;
            }
        }
        return nums;
        
    }
};