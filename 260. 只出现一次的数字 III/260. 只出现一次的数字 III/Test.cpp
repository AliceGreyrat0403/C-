#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        vector<int> ans(2, 0);
        int result = 0;
        int i = 0;
        while (i < nums.size())
        {
            result ^= nums[i];
            i++;
        }

        unsigned int val = result & (-(unsigned int)result);

        i = 0; // ÖØÖÃi

        while (i < nums.size())
        {
            if (nums[i] & val)
            {
                ans[0] ^= nums[i];
            }
            else
            {
                ans[1] ^= nums[i];
            }
            i++;
        }

        return ans;
    }
};