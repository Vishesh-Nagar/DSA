class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int n = nums.size();
        int even = 0, odd = 1;
        vector<int> ans(n);
        for (int i : nums) {
            if (i % 2 == 0) {
                ans[even] = i;
                even += 2;
            } else {
                ans[odd] = i;
                odd += 2;
            }
        }
        return ans;
    }
};