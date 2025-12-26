#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
public:
    vector<int> missingTwo(vector<int>& nums) {
        // 1、将所有的数异或在一起
        int tmp = 0;
        for (auto x : nums) tmp ^= x;    // 异或原数组中的数
        // 异或1 ~ N
        for (int i = 1; i <= nums.size() + 2; i++) tmp ^= i;

        // 2、找出a,b中比特位不同的那一位
        int diff = 0;
        while (1)
        {
            if (((tmp >> diff) & 1) == 1)    break;
            else diff++;
        }

        // 3、根据diff位的不同，将所有的数划分为两类来异或
        int a = 0, b = 0;
        for (int x : nums)
            if (((x >> diff) & 1) == 1)  b ^= x;
            else a ^= x;
        for (int i = 1; i <= nums.size() + 2; i++)
            if (((i >> diff) & 1) == 1)  b ^= i;
            else a ^= i;

        return { a,b };
    }
};