#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {    // 可以说是回溯，也可以说是深度优先遍历，也可以说是暴力搜索（只不过多了一个恢复现场）
    // 全局变量
    int n, k;    // 避免传参数时候造成麻烦
    vector<int> path;
    vector<vector<int>> ret;
public:
    vector<vector<int>> combine(int _n, int _k) {
        n = _n;
        k = _k;
        dfs(1);    // 从1开始枚举，范围[0,n]
        return ret;
    }

    void dfs(int start)    // 写start比写pos更加直观
    {
        // 递归出口
        if (path.size() == k)    // 到底了
        {
            ret.push_back(path);
            return;
        }

        // 接下来一直枚举即可
        for (int i = start; i <= n; i++)
        {
            path.push_back(i);    // 添加一个数
            dfs(i + 1);    // 下一层从哪个位置开始？从添加的这个数后面开始
            path.pop_back();    // 恢复现场
        }
    }
};