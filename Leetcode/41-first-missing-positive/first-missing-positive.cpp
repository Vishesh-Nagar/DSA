class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        bool hasOne = false;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 1)
                hasOne = true;
            if (nums[i] <= 0 || nums[i] > n)
                nums[i] = 1;
        }
        if (!hasOne)
            return 1;
        for (int i = 0; i < n; i++) {
            int idx = abs(nums[i]) - 1;
            if (nums[idx] > 0) {
                nums[idx] *= -1;
            }
        }
        int i = 0;
        while (i < n) {
            if (nums[i] > 0)
                break;
            i++;
        }
        return i + 1;
    }
};