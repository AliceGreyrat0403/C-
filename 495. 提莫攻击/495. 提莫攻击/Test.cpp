#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        int ret = 0;
        int n = timeSeries.size();
        for (int i = 1; i < n; i++)    // 计算当前位置和前面位置的差
        {
            int x = timeSeries[i] - timeSeries[i - 1];
            if (x >= duration)
            {
                ret += duration;
            }
            else
            {
                ret += x;
            }
        }
        // 最后一次中毒的时间是要把中毒时间全部算上的
        return ret + duration;
    }
};