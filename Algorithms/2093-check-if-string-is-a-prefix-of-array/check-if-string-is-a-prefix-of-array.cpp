class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t;
        for (const string& w : words) {
            t += w;
            if (t.size() >= s.size()) break;
        }
        return t == s;
    }
};