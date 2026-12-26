class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int>  mp;
        vector<int> v;

        for(int i = 0;i<nums.size();i++)
        {
            int current = nums[i];
            int need = target - current;
            if(mp.find(need) != mp.end())
            {
                v.push_back(i);
                v.push_back(mp[need]);
                break;
            }
            mp[current] = i;
        }
        return v;
    }
};