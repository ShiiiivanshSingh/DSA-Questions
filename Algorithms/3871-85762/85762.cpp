class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> pop(26);
        for (char c : s) {
            pop[c - 'a']++;
        }
        sort(pop.begin(), pop.end());
        return accumulate(pop.begin(), pop.end() - k, 0);
    }
};