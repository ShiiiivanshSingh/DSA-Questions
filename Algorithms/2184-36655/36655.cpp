class Solution {
    bool vis[41][41][2000] = {};
    string a, b;

    bool go(int i, int j, int d) {
        if (i == a.size() && j == b.size())
            return !d;
        bool& v = vis[i][j][d + 999];
        if (v)
            return false;
        v = true;
        if (d <= 0 && i < a.size() && isdigit(a[i]))
            for (int e = i, n = 0; e < a.size() && isdigit(a[e]); e++)
                if (go(e + 1, j, d + (n = n * 10 + a[e] - '0')))
                    return true;
        if (d >= 0 && j < b.size() && isdigit(b[j]))
            for (int e = j, n = 0; e < b.size() && isdigit(b[e]); e++)
                if (go(i, e + 1, d - (n = n * 10 + b[e] - '0')))
                    return true;
        if (d < 0 && i < a.size() && !isdigit(a[i]))
            return go(i + 1, j, d + 1);
        if (d > 0 && j < b.size() && !isdigit(b[j]))
            return go(i, j + 1, d - 1);
        return !d && i < a.size() && j < b.size() && !isdigit(a[i]) &&
               a[i] == b[j] && go(i + 1, j + 1, 0);
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        return go(0, 0, 0);
    }
};