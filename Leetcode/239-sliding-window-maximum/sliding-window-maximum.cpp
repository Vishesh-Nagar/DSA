class Solution {
    using pii = pair<int, int>; //(nums[i], i)
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<pii> pq;
        vector<int> ans;
        int i = 0;
        for (i = 0; i < k; i++)
            pq.push({nums[i], i});

        ans.push_back(pq.top().first);
        while (i < n) {
            while (!pq.empty() && pq.top().second <= (i - k))
                // element at top is out of sliding window
                pq.pop();
            pq.push({nums[i], i});
            ans.push_back(pq.top().first);
            i++;
        }
        return ans;
    }
};