#define  _CRT_SECURE_NO_WARNINGS  1

// class Solution {
// public:
//     int tribonacci(int n) {
//         vector<int> dp;
//         dp[n] = dp[n - 3] + dp[n - 2] + dp[n - 1];
//         int result = dp[n];
//         return result;
//     }
// };

// class Solution {
// public:
//     int tribonacci(int n) 
//     {
//         // 1.创建dp表
//         // 2.初始化
//         // 3.填表
//         // 4.返回值

//         // 处理一下细节问题：边界问题
//         if(n == 0)  return 0;
//         // if(n == 1)  return 1;
//         // if(n == 2)  return 1;
//         if(n == 1 || n == 2)  return 1;

//         vector<int> dp(n + 1);
//         dp[0] = 0,dp[1] = dp[2] = 1;
//         for(int i = 3;i <= n;i++)
//             dp[i] = dp[i - 3] + dp[i - 2] + dp[i - 1];
//         return dp[n];
//     }
// };

// 滚动数组
class Solution {
public:
    int tribonacci(int n)
    {
        // 1.创建dp表
        // 2.初始化
        // 3.填表
        // 4.返回值

        if (n == 0)  return 0;
        if (n == 1 || n == 2)   return 1;

        int a = 0, b = 1, c = 1, d = 0;
        for (int i = 3; i <= n; i++)
        {
            d = a + b + c;
            a = b;
            b = c;
            c = d;
        }
        return d;
    }
};