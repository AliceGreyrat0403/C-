#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
    // 全局变量
    int left, right, n;    // n：统计对数
    string path;
    vector<string> ret;
public:
    vector<string> generateParenthesis(int _n) {
        n = _n;
        dfs();
        return ret;
    }

    void dfs()
    {
        // 递归出口
        if (right == n)
        {
            ret.push_back(path);
            return;    // 向上返回
        }

        if (left < n)    // 添加左括号，left >= n不合法
        {
            path.push_back('(');
            left++;
            dfs();
            // 恢复现场
            path.pop_back();
            left--;
        }

        if (right < left)    // 添加右括号，right >= left不合法
        {
            path.push_back(')');
            right++;
            dfs();
            path.pop_back();
            right--;
        }
    }
};