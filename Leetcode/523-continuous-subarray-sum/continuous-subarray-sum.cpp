class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = -1;
        int currSum = 0;
        for (int i = 0; i < nums.size(); i++) {
            currSum = (currSum + nums[i]) % k;
            if (mp.find(currSum) != mp.end()) {
                if (i - mp[currSum] >= 2)
                    return true;
            } else {
                mp[currSum] = i;
            }
        }
        return false;
    }
};