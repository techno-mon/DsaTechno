// class Solution {
// public:
//     double findMaxAverage(vector<int>& nums, int k) {
//          int max = INT_MIN;

//         for(int i = 0; i <= nums.size()-k; i++) {
//             int sum = 0;
//             for(int j = 0; j < k; j++) {
//                 sum += nums[i+j];
//             }
//             if(sum > max) {
//                 max = sum;
//             }
//         }
//         return (double)max/k;
//     }
// };