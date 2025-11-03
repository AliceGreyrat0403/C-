#define  _CRT_SECURE_NO_WARNINGS  1
// C++写法
class Solution
{
public:
	int subarraySum(vector<int>& nums, int k)
	{
		unordered_map<int, int> hash; // 统计前缀和出现的次数 
		hash[0] = 1;
		int sum = 0, ret = 0;
		for (auto x : nums)
		{
			sum += x; // 计算当前位置的前缀和 
			if (hash.count(sum - k)) ret += hash[sum - k]; // 统计个数 
			hash[sum]++;
		}
		return ret;
	}
};

// Java写法
class Solution {
	public int subarraySum(int[] nums, int k) {
		Map<Integer, Integer> hash = new HashMap<Integer, Integer>();
		hash.put(0, 1);
		int sum = 0, ret = 0;
		for (int x : nums)
		{
			sum += x; // 计算当前位置的前缀和 
			ret += hash.getOrDefault(sum - k, 0); // 统计结果 
			hash.put(sum, hash.getOrDefault(sum, 0) + 1); // 把当前的前缀和丢到哈希表里面
		}
		return ret;
	}
}