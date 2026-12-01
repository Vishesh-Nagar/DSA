class Solution {
public:
#define pii pair<int, int>
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;                     // {element, frequency}
        for (int i : nums) {
            mp[i]++;
        }
        priority_queue<pii, vector<pii>, greater<>> pq; // {frequency, element}
        for (auto it : mp) {
            pq.push({it.second, it.first});
            if (pq.size() > k)
                pq.pop();
        }
        vector<int> ans;
        while (!pq.empty()) {
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};