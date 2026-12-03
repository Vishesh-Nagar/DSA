class Solution {
public:
    vector<int> kmp(string pattern) {
        int n = pattern.size();
        vector<int> lps(n, 0);
        int length = 0;
        int i = 1;
        while (i < n) {
            if (pattern[i] == pattern[length]) {
                lps[i++] = ++length;
            } else if (length) {
                length = lps[length - 1];
            } else {
                lps[i++] = 0;
            }
        }
        return lps;
    }

    int strStr(string haystack, string needle) {
        int m = haystack.size(), n = needle.size();
        if (n == 0)
            return 0;
        vector<int> lps = kmp(needle);
        int i = 0, j = 0;
        while (i < m) {
            if (haystack[i] == needle[j]) {
                i++, j++;
                if (j == n)
                    return i - j;
            } else if (j > 0) {
                j = lps[j - 1];
            } else {
                i++;
            }
        }
        return -1;
    }
};