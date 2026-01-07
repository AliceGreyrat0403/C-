#define  _CRT_SECURE_NO_WARNINGS  1

// class Solution {
// public:
//     int waysToStep(int n) {
//          // 处理边界情况
//         if(n == 1)  return 1;
//         if(n == 2)  return 2;
//         if(n == 3)  return 4;

//         long a = 1,b = 2,c = 4,d = 0;
//         for(int i = 4;i <= n;i++)
//         {
//             d = a + b + c;
//             a = b;
//             b = c;
//             c = d;
//         }
//         return d % 1000000007;
//     }
// };

class Solution {
public:
    int waysToStep(int n) {
        // 取模
        const int MOD = 1e9 + 7;

        // 处理边界情况
       // if(n == 1)  return 1;
       // if(n == 2)  return 2;
       // if(n == 3)  return 4;
        if (n == 1 || n == 2)  return n;
        if (n == 3)  return 4;

        vector<unsigned int> dp(n + 1);
        dp[1] = 1, dp[2] = 2, dp[3] = 4;
        for (int i = 4; i <= n; i++)
        {
            dp[i] = (dp[i - 3] + (dp[i - 2] + dp[i - 1]) % MOD) % MOD;
        }
        return dp[n];
    }
};

