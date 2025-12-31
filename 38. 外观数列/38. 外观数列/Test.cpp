#define  _CRT_SECURE_NO_WARNINGS  1

// class Solution {
// public:
//     string countAndSay(int n) {
//         int left = 0,right = 0;
//         string ret = "1";
//         int count = right - left;
//         while(left < right)
//         {
//             if(countAndSay(right) == countAndSay(left))
//             {
//                 right++;
//                 left++;
//             }
//             else
//             {
//                 left++;
//             }
//             ret += count;
//         }
//         return ret;
//     }
// };

class Solution {
public:
    string countAndSay(int n) {
        string ret = "1";
        for (int i = 1; i < n; i++)    // 解释 n - 1次 ret 即可
        {
            string tmp;
            int len = ret.size();
            for (int left = 0, right = 0; right < len;)
            {
                while (right < len && ret[left] == ret[right])   right++;
                tmp += to_string(right - left) + ret[left]; // to_string：个数转换
                left = right;
            }
            ret = tmp;
        }
        return ret;
    }
};