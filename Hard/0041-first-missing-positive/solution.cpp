class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int mx = nums.size() + 1;
        unordered_map<int, bool> mp;

        for(int i = 1; i <= mx; i++)
            mp[i] = false;

        for(int i = 0; i < nums.size(); i++)
            if(nums[i] != 0)
                mp[nums[i]] = true;

        for(int i = 1; i < mx; i++)
            if(mp[i] == false)
                return i;

        return mx;
    }
};
