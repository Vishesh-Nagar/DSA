class Solution {
public:
    long long timeTaken(vector<int>& piles, int rate) {
        int n = piles.size();
        long long hours = 0;
        for (int i = 0; i < n; i++)
            hours += ceil((double)piles[i] / (double)rate);
        return hours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int high = 0;
        for (int i = 0; i < n; i++)
            high = max(high, piles[i]);

        int low = 1, ans = n;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (timeTaken(piles, mid) <= h) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};