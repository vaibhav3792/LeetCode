class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string,vector<string>> mp;

        for(auto& str: strs){
            string t = str;
            sort(t.begin(),t.end());
            mp[t].push_back(str);
        }

        for(auto& [a,b]: mp){
            ans.push_back(b);
        }
        return ans;
    }
};