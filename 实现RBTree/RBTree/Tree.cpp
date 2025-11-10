#define  _CRT_SECURE_NO_WARNINGS  1
#include<iostream>
#include<vector>
using namespace std;

#include"RBTree.h"

//void TestRBTree1()
//{
//	RBTree<int, int>t;
//	// 常规的测试用例
//	int a[] = { 4,2,6,1,3,5,15,7,16,14 };
//
//	for (auto e : a)
//	{
//		if (e == 7)
//		{
//			int i = 0;
//		}
//
//		t.Insert({ e,e });
//
//		cout << "Insert:" << e << "->";
//		t.InOrder();
//	}
//	t.InOrder();
//
//	//cout << t.IsBalanceTree() << endl;
//}
//
//// 插入一堆随机值，测试平衡，顺便测试一下高度和性能
//void TestRBTree2()
//{
//	const int N = 1000000;
//	vector<int> v;
//	v.reserve(N);
//	srand(time(0));
//	for (size_t i = 0; i < N; i++)
//	{
//		v.push_back(rand() + i);
//	}
//
//	size_t begin2 = clock();
//	RBTree<int, int> t;
//	for (auto e : v)
//	{
//		t.Insert(make_pair(e, e));
//	}
//	size_t end2 = clock();
//	cout << "Insert:" << end2 - begin2 << endl;
//	cout << t.IsBalanceTree() << endl;
//
//	cout << "Height:" << t.Height() << endl;
//	cout << "Size:" << t.Size() << endl;
//	size_t begin1 = clock();
//	// 确定在的值
//	/*for (auto e : v)
//	{
//		t.Find(e);
//	}*/
//
//	// 随机值
//	for (size_t i = 0; i < N; i++)
//	{
//		t.Find((rand() + i));
//	}
//	size_t end1 = clock();
//	cout << "Find:" << end1 - begin1 << endl;
//}
//
//int main()
//{
//	TestRBTree1();
//	//TestRBTree2();
//
//	return 0;
//}

#include"Set.h"
#include"Map.h"

template<class T>
void func(const jqj::set<T>& s)
{
	typename jqj::set<T>::const_iterator it = s.begin();
	while (it != s.end())
	{
		//*it = 1;
		cout << *it << " ";
		++it;
	}
	cout << endl;
}

void test_set()
{
	jqj::set<int> s;
	s.insert(1);
	s.insert(2);
	s.insert(1);
	s.insert(5);
	s.insert(0);
	s.insert(10);
	s.insert(8);

	jqj::set<int>::iterator it = s.begin();
	// *it += 10;
	while (it != s.end())
	{
		cout << *it << " ";
		++it;
	}
	cout << endl;

	func(s);
}

void test_map()
{
	jqj::map<string, string> dict;
	dict.insert({ "sort", "排序" });
	dict.insert({ "left", "左边" });
	dict.insert({ "right", "右边" });

	dict["string"] = "字符串"; // 插入+修改
	dict["left"] = "左边xxx";  // 修改

	auto it = dict.begin();
	while (it != dict.end())
	{
		// it->first += 'x'; // 不能修改
		it->second += 'x';

		cout << it->first << ":" << it->second << endl;
		++it;
	}
	cout << endl;

	for (auto& [k, v] : dict)
	{
		cout << k << ":" << v << endl;
	}
	cout << endl;

	string arr[] = { "苹果", "西瓜", "苹果", "西瓜", "苹果", "苹果", "西瓜", "苹果", "香蕉", "苹果", "香蕉" };
	jqj::map<string, int> countMap;
	for (auto& e : arr)
	{
		/*auto it = countMap.find(e);
		if (it != countMap.end())
		{
			it->second++;
		}
		else
		{
			countMap.insert({ e, 1 });
		}*/
		countMap[e]++;
	}

	for (auto& [k, v] : countMap)
	{
		cout << k << ":" << v << endl;
	}
	cout << endl;
}

int main()
{
	test_set();
	test_map();

	return 0;
}