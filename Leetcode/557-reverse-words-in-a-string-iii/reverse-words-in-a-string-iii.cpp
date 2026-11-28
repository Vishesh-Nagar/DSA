class Solution {
public:
    string reverseWords(string s) {
        string ans;
        string word = "";
        for (char c : s) {
            if (c == ' ') {
                reverse(word.begin(), word.end());
                ans.append(word);
                ans.push_back(' ');
                word = "";
            } else {
                word += c;
            }
        }
        reverse(word.begin(), word.end());
        ans.append(word);
        return ans;
    }
};