#define  _CRT_SECURE_NO_WARNINGS  1

// 解法一：根据经验 + 题目要求

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        // 出口
        if (n == 0 || n == 1) return 1;

        // 创建dp表
        vector<int> dp(n + 1);
        // 初始化
        dp[0] = dp[1] = 0;
        // 遍历
        for (int i = 2; i <= n; i++)
        {
            dp[i] = min(dp[i - 1] + cost[i - 1], dp[i - 2] + cost[i - 2]);
        }
        // 返回最终结果：dp[n]
        return dp[n];
    }
};

// 解法二：也是根据经验 + 题目要求，只是换了一种状态表示

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        // 创建dp表
        vector<int> dp(n);
        // 初始化
        dp[n - 1] = cost[n - 1], dp[n - 2] = cost[n - 2];
        for (int i = n - 3; i >= 0; i--)   // n - 2、n - 1
        {
            dp[i] = min(dp[i + 1] + cost[i], dp[i + 2] + cost[i]);
        }

        // 返回最终结果：dp[n]
        return min(dp[0], dp[1]);
    }
};

// 解法二的优化

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        // 创建dp表
        vector<int> dp(n);
        // 初始化
        dp[n - 1] = cost[n - 1], dp[n - 2] = cost[n - 2];
        for (int i = n - 3; i >= 0; i--)   // n - 2、n - 1
        {
            dp[i] = cost[i] + min(dp[i + 1], dp[i + 2]);
        }

        // 返回最终结果：dp[n]
        return min(dp[0], dp[1]);
    }
};