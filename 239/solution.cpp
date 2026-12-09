// class Solution {
// public:
//     vector<int> maxSlidingWindow(vector<int>& nums, int k) {
//     vector<int> result;

//     for (int i = 0; i + k <= nums.size(); i++) {   
//         int maxVal = nums[i];                      

//         for (int j = i; j < i + k; j++) {         
//             maxVal = max(maxVal, nums[j]);        
//         }

//         result.push_back(maxVal);                  
//     }
//     return result;
// } 
// };

 