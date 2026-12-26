class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {    
        vector<int> ans;
        vector<bool> state(101);
        for(int i : bulbs) state[i] = !state[i];

        for(int i=1;i<=100;i++){
            if(state[i]) ans.push_back(i);
        }
        return ans;
//         for (int i = 0; i < t.size(); i++) {

//     int x = t[i];        // take element from t

//     if (b[x] == 1)       // check current state
//         b[x] = 0;        // turn OFF
//     else
//         b[x] = 1;        // turn ON
// }

    }
    // vector<int> toggleLightBulbs(vector<int>& bulbs) {    
    //     unordered_map<int, int> mp;
    //     vector<int> ans;
    //     for(int i = 0; i < bulbs.size(); i++){
    //         mp[bulbs[i]]++; 
    //     }
    //     for(auto x : mp){
    //         if(x.second%2 != 0) ans.push_back(x.first);
    //         // if(x.second>2) ans.push_back(x.first);
    //     }
    //     sort(ans.begin() ,ans.end());
    //     return ans;
    // }
};


// class Solution {
// public:
//     unordered_map<int, int> mp;
//     vector<int> ans;
//     for(int i = 0; i < bulbs.size(); i++){
//         mp[bulbs[i]]++; 
//     }
//     for(auto x : mp){
//         if(x>1) ans.push_back(x);
//     }
//     return ans;
//     }
// };