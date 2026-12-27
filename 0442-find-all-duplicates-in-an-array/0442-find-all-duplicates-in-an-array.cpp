class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
       vector<int> v;
        unordered_map<int,int> mp;

        for(auto x : nums)
        {
            mp[x]++;
        }

        for(auto x : mp)
        {
            if(x.second > 1)
            {
                v.push_back(x.first);
            }
        }

        return v;
    }
};