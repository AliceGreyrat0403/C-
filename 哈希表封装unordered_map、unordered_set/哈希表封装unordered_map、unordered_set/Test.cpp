#define  _CRT_SECURE_NO_WARNINGS  1

#include<iostream>
#include<unordered_map>
using namespace std;

#include"unordered_map.h"
#include"unordered_set.h"

void Print(const jqj::unordered_set<int>& s)
{
	jqj::unordered_set<int>::const_iterator it = s.begin();
	while (it != s.end())
	{
		// it* = 1; // 迭代器不能被修改

		cout << *it << " ";
		++it;
	}
	cout << endl;
}

int main()
{
	// 测试unordered_set
	jqj::unordered_set<int> us;
	us.insert(3);
	us.insert(1000);
	us.insert(2);
	us.insert(102);
	us.insert(2111);
	us.insert(22);

	jqj::unordered_set<int>::iterator it = us.begin();
	while (it != us.end())
	{
		//*it = 1; // 不能被修改
		cout << *it << " ";
		++it;
	}
	cout << endl;

	Print(us);

	// 测试unordered_map
	jqj::unordered_map<string, string> dict;
	dict.insert({ "string","" });
	dict.insert({ "string","" });
	dict.insert({ "left","左边" });
	dict.insert({ "right","右边" });

	// 修改
	dict["left"] = "左边";

	// 插入
	dict["insert"];

	// 插入并且修改
	dict["map"] = "地图";

	for (auto& [k, v] : dict)
	{
		//k += 'x';
		//v += 'x';

		cout << k << ":" << v << endl;
	}

	return 0;
}