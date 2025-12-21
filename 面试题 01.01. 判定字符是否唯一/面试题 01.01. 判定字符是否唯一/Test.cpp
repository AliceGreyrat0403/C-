#define  _CRT_SECURE_NO_WARNINGS  1

// 位图法
class Solution {
public:
    bool isUnique(string astr) {
        // 利用鸽巢原理来做优化
        if (astr.size() > 26)  return false;

        // 搞定位图
        int bitMap = 0;
        for (auto ch : astr)
        {
            int i = ch - 'a';
            // 先判断一下字符是否已经出现过
            if (((bitMap >> i) & 1) == 1) return false;
            // 说明字符没有出现过，添加到位图中
            bitMap |= 1 << i;
        }
        return true;
    }
};

// 练习
class Solution {
public:
    bool isUnique(string astr) {
        // 利用鸽巢原理做优化
        if (astr.size() > 26) return false;

        int bitMap = 0;
        // 遍历字符串
        for (auto ch : astr)
        {
            int i = ch - 'a';
            // 先把已经出现过的字符去掉
            if (((bitMap >> i) & 1) == 1) return false;
            // 剩下的就是没出现过的，添加到位图中
            bitMap |= 1 << i;
        }
        return true;
    }
};