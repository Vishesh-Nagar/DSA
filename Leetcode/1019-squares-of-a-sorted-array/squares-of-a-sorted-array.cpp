class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int l = 0, r = n - 1, idx = n - 1;
        while (l <= r) {
            int a = nums[l], b = nums[r];
            if (a * a >= b * b) {
                ans[idx--] = a * a;
                l++;
            } else {
                ans[idx--] = b * b;
                r--;
            }
        }
        return ans;
    }
};