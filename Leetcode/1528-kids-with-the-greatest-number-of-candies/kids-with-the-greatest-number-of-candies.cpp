class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n = candies.size();
        int maxEl = candies[0];
        vector<bool> ans(n, false);
        for (int i = 1; i < n; i++) {
            maxEl = max(maxEl, candies[i]);
        }
        for (int i = 0; i < n; i++) {
            if (candies[i] + extraCandies >= maxEl)
                ans[i] = true;
        }
        return ans;
    }
};