class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> mp;
        for (char c : s) {
            mp[c - 'a']++;
        }
        for (char c : t) {
            if (mp.find(c - 'a') == mp.end()) {
                return false;
            }
            mp[c - 'a']--;
            if (mp[c - 'a'] == 0) {
                mp.erase(c - 'a');
            }
        }
        return mp.size() == 0;
    }
};