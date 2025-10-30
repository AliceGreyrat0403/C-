#define  _CRT_SECURE_NO_WARNINGS  1

// 方法1
class Solution {
public:
    struct kv_pair
    {
        bool operator()(const pair<string, int>& kv1, const pair<string, int> kv2)
        {
            return kv1.second > kv2.second;
        }
    };

    vector<string> topKFrequent(vector<string>& words, int k) {
        map<string, int> countMap;
        for (auto& str : words)
        {
            countMap[str]++;
        }

        // multimap<int,string> sortMap;
        // 降序
        vector<pair<string, int>> v(countMap.begin(), countMap.end());
        // sort(v.begin(),v.end(),kv_pair());
        // 稳定的排序
        stable_sort(v.begin(), v.end(), kv_pair());

        for (auto& [k, v] : v)
        {
            cout << k << ":" << v << endl;
        }
        cout << endl;

        vector<string> ret;
        for (size_t i = 0; i < k; ++i) {
            ret.push_back(v[i].first);
        }

        return ret;
    }
};

// 方法2
class Solution {
public:
    // 自己实现一个仿函数，控制比较逻辑
    struct kv_pair
    {
        // 次数大的在前面，次数相等的、字典序小的在前面
        bool operator()(const pair<string, int>& kv1, const pair<string, int>&
            kv2)
        {
            return kv1.second > kv2.second;
            || (kv1.second == kv2.second && kv1.first < kv2.first);
        }
    };

    vector<string> topKFrequent(vector<string>& words, int k) {
        for (auto& str : words)
        {
            countMap[str]++;
        }

        // multimap<int,string> sortMap;
        // 降序
        vector<pair<string, int>> v(countMap.begin(), countMap.end());
        sort(v.begin(), v.end(), kv_pair);

        for (auto& [k, v] : v)
        {
            cout << k << ":" << v << endl;
        }
        cout << endl;

        vector<string> ret;
        for (size_t i = 0; i < k; ++i)
        {
            ret.push_back(v[i].first);
        }

        return ret;
    }
};

// 方法3
class Solution {
public:
    struct kv_pair {
        // 次数大的在前面，次数相等的，字典序小的在前面
        bool operator()(const pair<string, int>& kv1, const pair<string, int>&
            kv2)
        {
            return kv1.second < kv2.second
                || (kv1.second == kv2.second && kv1.first > kv2.first);
        }
    };

    vector<string> topKFrequent(vector<string>& words, int k) {
        map<string, int> countMap;
        for (auto& str : words)
        {
            countMap[str]++;
        }

        // 大堆
        priority_queue<pair<string, int>, vector<pair<string, int>>,
            kv_pair> pq(countMap.begin(), countMap.end());

        vector<string> ret;
        for (size_t i = 0; i < k; ++i)
        {
            ret.push_back(pq.top().first);
            pq.pop();
        }

        return ret;
    }
};