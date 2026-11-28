class Solution {
public:
    string reverseWords(string s) {
        int start = 0, end = 0;
        for (char c : s) {
            if (c == ' ') {
                reverse(s.begin() + start, s.begin() + end);
                start = end + 1;
            }
            end++;
        }
        reverse(s.begin() + start, s.begin() + end);
        return s;
    }
};