class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        reverse(digits.begin(), digits.end());
        int idx = 0;
        while (idx < digits.size() && digits[idx] == 9) {
            digits[idx] = 0;
            idx++;
        }
        if (idx >= digits.size()) {
            digits.push_back(1);
        } else
            digits[idx]++;
        reverse(digits.begin(), digits.end());
        return digits;
    }
};