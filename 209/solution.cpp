// class Solution {
// public:
//     int minSubArrayLen(int target, vector<int>& nums) {
//         int n = nums.size();
//         int ans = n + 1;                 

//         for (int i = 0; i < n; i++) {
//             int sum = 0;
//             for (int j = i; j < n; j++) {
//                 sum += nums[j];
//                 if (sum >= target) {
//                     ans = min(ans, j - i + 1);
//                     break;
//                 }
//             }
//         }

//         if (ans == n + 1) return 0;       
//         return ans;
//     }
// };