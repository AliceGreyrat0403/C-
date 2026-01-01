#define  _CRT_SECURE_NO_WARNINGS  1

// 失败
// class Solution {
// public:
//     int minNumberOfFrogs(string croakOfFrogs) {
//         string current = "a";
//         string front = "a";
//         int count = 0;
//         while(front < current)
//         {
//             for(int i = 1;i < croakOfFrogs.size();i++)
//             {
//                 if(front == "r")  count++,current[i]++;
//                 else if(front == "o") count++,current[i]++;
//                 else if(front == "a") count++,current[i]++;
//                 else if(front == "k") count++,current[i]++;
//                 else count++,current[i]++;
//             }
//             count++;
//         } 
//         return count;
//     }
// };

// 模拟
class Solution {
public:
    int minNumberOfFrogs(string croakOfFrogs) {
        string t = "croak"; // 叫声
        int n = t.size();   // 长度
        vector<int> hash(n);    // 用数组来模拟哈希表

        unordered_map<char, int> index;  // [x , x这个字符对应的下标]
        for (int i = 0; i < n; i++)
            index[t[i]] = i;

        for (auto ch : croakOfFrogs)
        {
            if (ch == 'c')
            {
                if (hash[n - 1] != 0)    hash[n - 1]--;
                hash[0]++;
            }
            else {
                int i = index[ch];
                if (hash[i - 1] == 0)    return -1;
                hash[i - 1]--, hash[i]++;    // 前驱--，当前++
            }
        }

        for (int i = 0; i < n - 1; i++)
            if (hash[i] != 0)    return -1;
        return hash[n - 1];
    }
};