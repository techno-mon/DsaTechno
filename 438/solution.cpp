// class Solution {
// public:
//     vector<int> findAnagrams(string s, string p) {
//         vector<int>result;
//         int k = p.size();
//         if(k>=s.size()){
//             return result;
//         }

//         sort(p.begin(),p.end());
//         for(int i =0; i+k<=s.size();i++){
//                string part = s.substr(i,k);
//                sort(part.begin(),part.end());

//             if(part == p){
//                 result.push_back(i);
//             }
//         }
//         return result;

//     }
// };