class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int i = 1, idx = 0;
        while (i < n) {
            while (i < n && nums[i] == nums[idx])
                i++;
            if (i < n)
                nums[++idx] = nums[i++];
        }
        return idx + 1;
    }
};