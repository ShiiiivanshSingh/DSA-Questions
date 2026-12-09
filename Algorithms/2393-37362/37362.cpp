class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        unordered_map<char, set<char>> mp;


        
        for (int i = 0; i < mappings.size(); i++)
            mp[mappings[i][0]].insert(mappings[i][1]);
        
        for (int k = 0; k < s.length(); k++) {

            if (s.length() - k >= sub.length()) {
                int j;
                for (j = 0; j < sub.length(); j++) {
                    if (s[k + j] == sub[j]) {
                        continue;
                    } else if (mp.find(sub[j]) != mp.end() &&
                               mp[sub[j]].find(s[j + k]) !=
                                   mp[sub[j]].end()) {
                        continue;
                    } else   break;
                    
                }
                if (j == sub.length()) return 1;
                
            } else    break;
            
        }
        return 0;
    }
};