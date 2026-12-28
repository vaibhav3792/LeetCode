class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> freq;

        for(int num: nums){
            freq[num]++;
        }

        vector<vector<int>> buckets(n+1);

        for(auto it: freq){
            buckets[it.second].push_back(it.first);
        }
        vector<int> ans;

        for(int i =n; i>=1; i--){
            for(int num: buckets[i]){
                ans.push_back(num);

                if(ans.size()==k) return ans;
            }
        }
        return ans;
    }
};