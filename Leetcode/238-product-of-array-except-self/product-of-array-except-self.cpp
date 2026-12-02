class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int zeros = 0;
        long long totalProd = 1;
        int idx = -1;
        vector<int> ans(n, 0);
        for (int i = 0; i < n; i++) {
            int x = nums[i];
            if (x == 0) {
                zeros++;
                if (zeros > 1)
                    return ans;
                idx = i;
                continue;
            }
            totalProd *= x;
        }
        if (zeros == 1) {
            ans[idx] = totalProd;
            return ans;
        }
        for (int i = 0; i < n; i++) {
            ans[i] = totalProd / nums[i];
        }
        return ans;
    }
};