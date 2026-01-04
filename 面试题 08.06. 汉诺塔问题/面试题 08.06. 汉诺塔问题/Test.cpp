#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
public:
    void hanota(vector<int>& a, vector<int>& b, vector<int>& c)
    {
        dfs(a, b, c, a.size());
    }

    void dfs(vector<int>& a, vector<int>& b, vector<int>& c, int n)
    {
        // 递归出口
        if (n == 1)
        {
            c.push_back(a.back());
            a.pop_back();
            return;
        }

        // n > 1：函数体
        dfs(a, c, b, n - 1);
        c.push_back(a.back());
        a.pop_back();
        dfs(b, a, c, n - 1);
    }
};

// 上面是面试题的处理，如果是笔试题，就可以不讲武德了
class Solution {
public:
    void hanota(vector<int>& a, vector<int>& b, vector<int>& c)
    {
        c = a;
    }
};