#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
public:
    string multiply(string num1, string num2) {
        // 处理边界情况
        if (num1 == "0" || num2 == "0")
        {
            return "0";
        }

        int x = num1.size();
        int y = num2.size();

        // 初始化结果，长度为x + y
        vector<int> result(x + y, 0);

        // 遍历num1
        for (int i = x - 1; i >= 0; --i)
        {
            int nums1 = num1[i] - '0';
            // 遍历num2
            for (int j = y - 1; j >= 0; --j)
            {
                int nums2 = num2[j] - '0';
                // 计算当前位的乘积
                int ret = nums1 * nums2;
                // 计算当前结果在数组中的位置
                int p1 = i + j;
                int p2 = i + j + 1;
                // 计算当前位的总和（含之前的结果和进位）
                int sum = ret + result[p2];
                // 更新结果数组
                result[p2] = sum % 10;
                result[p1] += sum / 10;
            }
        }

        // 构建结果的字符串
        string retStr;
        for (auto num : result)
        {
            if (!(retStr.empty() && num == 0))
            {
                retStr.push_back(num + '0');
            }
        }
        return retStr.empty() ? "0" : retStr;
    }
};