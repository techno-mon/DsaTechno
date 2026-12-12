// class Solution {
// public:
//     int longestOnes(vector<int>& nums, int k) {
//         int left = 0, best = 0;

//     for (int right = 0; right < nums.size(); right++) {
//         if (nums[right] == 0) k--;      

//         while (k < 0) {                 
//             if (nums[left] == 0) k++;   
//             left++;
//         }

//         best = max(best, right - left + 1);
//     }
//     return best;
//     }
// };