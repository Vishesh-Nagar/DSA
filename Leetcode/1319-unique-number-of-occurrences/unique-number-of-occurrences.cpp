class Solution {
public:
    bool uniqueOccurrences(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp;
        unordered_set<int> st;
        for (int i : nums) {
            mp[i]++;
        }
        for (auto it : mp) {
            if (st.find(it.second) != st.end()) {
                return false;
            }
            st.insert(it.second);
        }
        return true;
    }
};