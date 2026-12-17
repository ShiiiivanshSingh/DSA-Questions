// // class Solution {
// // public:
// //     int longestArithmetic(vector<int>& nums) {
// //         int n = nums.size();
// //         if(n<=2) return n;
// //         int same =2, x=2;
// //         int ans = 2, current = 2;
// //         int last =nums[1] - nums[0]; // <- k

// //         for(int i = 2 ;i<n;i++){
// //             int diff = nums[i] - nums[i-1];
// //             if(diff == last){
// //                 same++;
// //                 x++;
// //             }
// //             else {
// //                 x =same +1;
// //                 same = 2;
// //                 last = diff;
// //             }
// //             ans = max(ans,x);
// //         }
// //         return min(n, ans);
// //     }
// // };

// // class Solution {
// // public:
// //     int longestArithmetic(vector<int>& nums) {
// //         int n = nums.size();
// //         if(n<=2) return n;
// //         vector<int> diff(n-1);
// //         for(int i=0;i<n-1;i++){
// //             diff[i] = nums[i+1] - nums[i];
// //         }
// //         //int same =2, x=2;
// //         int ans = 2, current = 1;
// //         //int last =nums[1] - nums[0]; // <- k
// //         for(int i=1;i<n-1;i++){
// //             if(diff[i] == diff[i-1]) current++;
// //             else current = 1;

// //             ans = max(ans , current + 1);
// //         }
// //         for(int i=1;i<n-1;i++){
// //             if(nums[i+1] - nums[i-1] == 2*(nums[i] - nums[i-1])) ans = max(ans,3);
// //         }
// //         return  ans;
// //     }
// // };

// class Solution {
// public:
//     int longestArithmetic(vector<int>& nums) {
//         int n = nums.size();
//         if(n<=2) return n;
//         vector<int> diff(n-1);
//         for(int i=0;i<n-1;i++){
//             diff[i] = nums[i+1] - nums[i];
//         }
//         //int same =2, x=2;
//         int ans = 2, current = 1;
//         //int last =nums[1] - nums[0]; // <- k
//         for(int i=1;i<n-1;i++){
//             if(diff[i] == diff[i-1]) current++;
//             else current = 1;

//             ans = max(ans , current + 1);
//         }
//         for(int i=1;i<n-1;i++){
//             if(nums[i+1] - nums[i-1] == 2*(nums[i] - nums[i-1])) ans = max(ans,3);
//         }
//         return  ans;
//     }
// };

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;
        vector<int> L(n, 1), R(n, 1);
        L[1] = 2;
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) L[i] = L[i-1] + 1;
            else L[i] = 2;
        }
        R[n-1] = 1;
        R[n-2] = 2;
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) R[i] = R[i+1] + 1;
            else R[i] = 2;
        }
        int ans = 2;
        for (int i = 0; i < n; i++) {
            if (i + 1 < n) ans = max(ans, L[i] + 1);
            if (i > 0) ans = max(ans, R[i] + 1);
        }
        for (int i = 1; i < n - 1; i++) {
            int s = nums[i+1] - nums[i-1];
            if (s % 2 != 0) continue;
            int d = s / 2;
            int left = 1, right = 1;
            if (i - 2 >= 0 && nums[i-1] - nums[i-2] == d) left = L[i-1];
            if (i + 2 < n && nums[i+2] - nums[i+1] == d) right = R[i+1];
            ans = max(ans, left + 1 + right);
        }
        return min(ans, n);
    }
};