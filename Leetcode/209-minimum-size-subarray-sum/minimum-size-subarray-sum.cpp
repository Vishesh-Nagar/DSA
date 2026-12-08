class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int ans = n;
        int curr = 0, i = 0, j = 0;
        bool resolved = false;
        while (j < n) {
            curr += nums[j];
            while (i <= j && curr >= target) {
                ans = min(ans, j - i + 1);
                resolved = true;
                curr -= nums[i];
                i++;
            }
            j++;
        }
        return resolved == true ? ans : 0;
    }
};