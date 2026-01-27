#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& ob) // 函数名不能改，形参可以改
    {
        int m = ob.size(), n = ob[0].size();
        // 创建dp表
        vector<vector<int>> dp(m + 1, vector<int>(n + 1));
        // 初始化
        dp[1][0] = 1;
        // 填表
        for (int i = 1; i <= m; i++)
            for (int j = 1; j <= n; j++)
                if (ob[i - 1][j - 1] == 0)
                    dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        // 返回值
        return dp[m][n];
    }
};