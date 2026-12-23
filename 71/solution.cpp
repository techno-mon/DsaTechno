// class Solution {
// public:
//     string simplifyPath(string path) {
//         stack<string> s;
//         stringstream ss(path);
//         string str;

//         while (getline(ss, str, '/')) {
//             if (str == "" || str == ".") continue;
//             if (str == "..") {
//                 if (!s.empty()) s.pop();
//             }
//             else s.push(str);
//         }

//         string ans = "";
//         while (!s.empty()) {
//             ans = "/" + s.top() + ans;
//             s.pop();
//         }

//         return ans.empty() ? "/" : ans;
//     }
// };