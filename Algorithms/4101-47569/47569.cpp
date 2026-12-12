// class Solution {
// public:
//     long long maxProduct(vector<int>& nums) {
//         vector<int> ans = nums;
//         long long myau = LLONG_MIN;
//         int n = nums.size();
//         sort(nums.begin() , nums.end());

//         for(int i =0 ; i<n ; i++){
//             for(int val:   {-100000, 100000}){
//                 vector<int> now = nums;
//                 now[i]  =val;
//                 sort(now.begin() , now.end());



//                 long long a = 1LL * now[n-1] * now[n-2] * now[n-3];
//                 long long b = 1LL * now[n-1] * now[0] * now[1];
//                 myau = max({myau , a , b});
                
//             }
//         }
// return myau;
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long best = LLONG_MIN;
        sort(nums.begin(), nums.end());
        set<int> idx = {0, 1, 2, n/2, n-3, n-2, n-1};
        for (int i : idx) {
            if (i < 0 || i >= n) continue;
            for (int v : {-100000, 100000}) {
                vector<int> t = nums;
                t[i] = v;
                sort(t.begin(), t.end());
                long long a = 1LL * t[n-1] * t[n-2] * t[n-3];
                long long b = 1LL * t[n-1] * t[0] * t[1];
                best = max({best, a, b});
            }
        }
        return best;
    }
};
        
//     }
// };