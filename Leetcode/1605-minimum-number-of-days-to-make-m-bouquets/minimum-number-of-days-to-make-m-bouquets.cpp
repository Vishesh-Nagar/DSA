class Solution {
public:
    int createBouquets(vector<int>& bloomDay, int day, int k) {
        int n = bloomDay.size();
        int count = 0, res = 0;
        for (int i = 0; i < n; i++) {
            if (bloomDay[i] <= day)
                count++;
            else
                count = 0;
            if (count == k)
                res++, count = 0;
        }
        return res;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        int l = 1, r = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = INT_MAX;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            int bouquets = createBouquets(bloomDay, mid, k);
            if (bouquets >= m) {
                ans = mid;
                r = mid - 1;
            } else
                l = mid + 1;
        }
        return ans == INT_MAX ? -1 : ans;
    }
};