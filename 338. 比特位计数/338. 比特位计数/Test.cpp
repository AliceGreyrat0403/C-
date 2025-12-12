#define  _CRT_SECURE_NO_WARNINGS  1

// 奇偶性动态规划
// class Solution {
// public:
//     vector<int> countBits(int n) {
//         vector<int> ans(n + 1,0);
//         for(int i = 1;i < n + 1;i++)
//         {
//             ans[i] = ans[i >> 1] + (i & 1);
//         }
//         return ans;
//     }
// };

// 汉明重量问题解法
class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n + 1);
        for (int i = 1; i < n + 1; i++)
        {
            int count = 0;
            int nums = i;
            while (nums)
            {
                nums &= (nums - 1);
                count++;
            }
            ans[i] = count;
        }
        return ans;
    }
};