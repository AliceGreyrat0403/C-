#define  _CRT_SECURE_NO_WARNINGS  1

class Solution 
{
    // 全局变量
    string hash[10] = { "","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz" };
    string path;
    vector<string> ret;
public:
    vector<string> letterCombinations(string digits)
    {
        if (digits.size() == 0) return ret;  // 特殊情况处理，空数组

        dfs(digits, 0);
        return ret;
    }

    void dfs(const string& digits, int pos) // 加&，减少拷贝次数，避免每次dfs时造成的耗时——小细节
    {
        if (pos == digits.size())    // 越界
        {
            ret.push_back(path);
            return;
        }

        // 没有越界——把所有的情况翻译一下，加到path后面
        for (auto ch : hash[digits[pos] - '0'])
        {
            path.push_back(ch);
            dfs(digits, pos + 1);
            path.pop_back();    // 恢复现场
        }
    }
};