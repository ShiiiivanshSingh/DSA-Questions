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
        long long myau = LLONG_MIN;
        int n = nums.size();
        sort(nums.begin(), nums.end());

        for (int i = 0; i < n; i++) {
            if (i > 2 && i < n - 3) 
                continue;  

            for (int val : {-100000, 100000}) {
                vector<int> now = nums;
                now[i] = val;
                sort(now.begin(), now.end());
                long long a = 1LL * now[n-1]* now[n-2] * now[n-3];
                long long b = 1LL * now[n-1] *now[0] * now[1];
                long long c = 1LL * now[n-1]* now[n-1] * now[n-1];
                myau = max({myau, a, b});
            }
        }
        return myau;
    }
};
        
//     }
// };