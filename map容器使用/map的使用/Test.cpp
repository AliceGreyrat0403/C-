#define  _CRT_SECURE_NO_WARNINGS  1

#include<iostream>
#include<map>
#include<string>
using namespace std;

void Test_map1()
{
	map<string, string> dict;
	// C++98
	pair<string, string> kv1("sort", "排序");
	dict.insert(kv1);
	dict.insert(pair<string, string>("left", "左边"));
	dict.insert(make_pair("pair", "左边"));

	// C++11
	dict.insert({ "right","右边" });
	//dict.insert({ kv1,pair<string,string>("left","左边") });
	dict.insert({ { "string","字符串" }, { "map","地图,映射" } });

	// key相同就不会再插入，value不相同也不会插入
	dict.insert({ "left","左边xxxx" });

	map<string, string>::iterator it = dict.begin();
	while (it != dict.end())
	{
		//cout << (*it).first << ":" << (*it).second << endl;
		cout << it->first << ":" << it->second << endl;
		//cout << it.operator->()first << ":" << it.operator->()second << endl;
		++it;
	}
	cout << endl;

	for (auto& e : dict)
	{
		cout << e.first << ":" << e.second << endl;
	}
	cout << endl;

	// 结构化绑定 C++17
	auto [x, y] = kv1;

	// 使用结构化绑定遍历
	//for (auto [k, v] : dict)
	//for (auto& [k, v] : dict)
	for (const auto& [k, v] : dict)
	{
		cout << k << ":" << v << endl;
	}
	cout << endl;


	// 查找和删除
	auto pos = dict.find("left");
	if (pos != dict.end())
	{
		dict.erase(pos);
	}

	// 再次遍历显示结果
	for (const auto& [k, v] : dict)
	{
		cout << k << ":" << v << endl;
	}
	cout << endl;
}

void Test_map2()
{
	string arr[] = { "苹果", "西瓜", "苹果", "西瓜", "苹果", "苹果", "西瓜", "苹果", "香蕉", "苹果", "香蕉" };
	map<string, int> countMap;
	for (auto& e : arr)
	{
		auto it = countMap.find(e);
		if (it != countMap.end())
		{
			it->second++;
		}
		else
		{
			countMap.insert({ e,1 });
		}
		countMap[e]++;
	}

	for (auto e : arr)
	{
		countMap[e]++;
	}

	for (auto& [k, v] : countMap)
	{
		cout << k << ":" << v << endl;
	}
	cout << endl;

	map<string, string> dict;
	// 插入
	dict["sort"];

	// 插入 + 修改
	dict["left"] = "左边";

	// 修改
	dict["sort"] = "排序";

	// 查找
	cout << dict["sort"] << endl;

	// 纯粹的查找 + 修改
	// at
	dict.at("left") = "xxxxxxxxxx";
	// key不存在，会抛异常
	//dict.at("insert") = "xxxxxxxxxx"; 
	//报错
	// 0x00007FF9E4CE837A处(位于 map的使用.exe 中)
	// 有未经处理的异常: Microsoft C++ 
	// 异常 : std::out_of_range（抛异常），位于内存位置 0x000000279D0FEBE0处。

}

void Test_map3()
{
	multimap<string, string>dict;
	dict.insert({ "right","右边" });
	dict.insert({ "left","左边" });
	dict.insert({ "right","右边xxx" });
	dict.insert({ "right","右边" });

	for (const auto& [k, v] : dict)
	{
		cout << k << ":" << v << endl;
	}
	cout << endl;
}

int main()
{
	//Test_map1();
	//Test_map2();
	Test_map3();

	return 0;
}