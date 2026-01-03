#define  _CRT_SECURE_NO_WARNINGS  1

#include <iostream>
#include <sstream>
#include <string>
#include<map>
#include<algorithm>
#include<vector>

using namespace std;

int main()
{
    string line;
    getline(cin, line);

    // 将句号替换成空格，转换成小写
    for (char& c : line)
    {
        if (c == '.')    c = ' ';
        c = tolower(c);
    }

    // 使用stringstream分割单词
    stringstream ss(line);
    string word;
    map<string, int> freq;

    while (ss >> word)
    {
        freq[word]++;
    }

    // 使用lamada表达式排序
    vector<pair<string, int>> sorted(freq.begin(), freq.end());

    sort(sorted.begin(), sorted.end(), [](const pair<string, int>& a, const pair<string, int>& b)
        {
            return a.second != b.second ? a.second > b.second : a.first < b.first;
        }
    );

    // 输出结果
    for (const auto& p : sorted)
    {
        cout << p.first << ":" << p.second << endl;
    }

    return 0;
}