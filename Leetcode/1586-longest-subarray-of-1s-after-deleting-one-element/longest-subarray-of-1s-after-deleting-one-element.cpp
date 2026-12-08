class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int i = 0, j = 0;
        int zeros = 0;
        while (j < n) {
            if (nums[j] == 0)
                zeros++;
            while (i <= j && zeros > 1) {
                if (nums[i] == 0)
                    zeros--;
                i++;
            }
            ans = max(ans, j - i + 1);
            j++;
        }
        return ans - 1;
    }
};