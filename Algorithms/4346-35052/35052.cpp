class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = t.size(), a = -1, b = -1;
        for (char c : s) {
            while (++b < m && t[b] != c);
            b = min(b, a + 1);
            while (++a < m && t[a] != c);
        }
        return b < m;
    }
};