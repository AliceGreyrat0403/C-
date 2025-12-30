#define  _CRT_SECURE_NO_WARNINGS  1

// //失败解法
// class Solution {
// public:
//     string convert(string s, int numRows) {
//         int d = 0;
//         int n = numRows;
//         d = 2 * n - 2;
//         int nums[][] = {0};
//         string ret = 0;
//         for(int a = 0;i < s.size();i++)
//         {
//             for(int j = 0;j < n;j++)
//             {
//                 nums[i][j] = 
//             }
//             return nums;
//         }
//         return ret;
//     }
// };

class Solution {
public:
    string convert(string s, int numRows) {
        // 处理边界情况
        if (numRows == 1) return s;  // 公差d == 0

        string ret;
        int d = 2 * numRows - 2, n = s.size();
        // 1、先处理第一行
        for (int i = 0; i < n; i += d)
            ret += s[i];
        // 2、处理中间行
        for (int k = 1; k < numRows - 1; k++)    // 枚举每一行
        {
            for (int i = k, j = d - k; i < n || j < n; i += d, j += d) // 写成“或”是因为只要这两个位置有一个结果成立就要写到最终结果里
            {
                if (i < n)
                    ret += s[i];
                if (j < n)
                    ret += s[j];
            }
        }
        // 3、处理最后一行
        for (int i = numRows - 1; i < n; i += d)
            ret += s[i];

        return ret;
    }
};