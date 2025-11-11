#define  _CRT_SECURE_NO_WARNINGS  1

#include<iostream>
#include<vector>
using namespace std;

//#include"RBTree.h"

//void TestRBTree1()
//{
//	RBTree<int, int> t;
//	// 常规的测试用例
//	int a[] = { 16, 3, 7, 11, 9, 26, 18, 14, 15 };
//	//int a[] = { 4, 2, 6, 1, 3, 5, 15, 7, 16, 14 };
//
//	for (auto e : a)
//	{
//		if (e == 9)
//		{
//			int i = 0;
//		}
//
//		t.Insert({ e, e });
//		
//		cout << "Insert:" << e << "->";
//		//t.InOrder();
//		cout << t.IsBalanceTree() << endl;
//	}
//	t.InOrder();
//
//	cout << t.IsBalanceTree() << endl;
//}
//
//
//// 插入一堆随机值，测试平衡，顺便测试一下高度和性能等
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

#include"Map.h"
#include"Set.h"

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

void Test_set()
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

void Test_map()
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
	Test_set();
	//Test_map();

	return 0;
}

////////////////////////////////////////////////////////////////////////////////////////////////

//// ----------------unordered_set和unordered_map的使用-------------------
//
//#include<unordered_set>
//#include<set>
//#include<unordered_map>
//
//int Test_set1()
//{
//	const size_t N = 1000000;
//	unordered_set<int> us;
//	set<int> s;
//	vector<int> v;
//	v.reserve(N);
//	srand(time(0));
//	for (size_t i = 0; i < N; ++i)
//	{
//		//v.push_back(rand()); // N比较大时，重复值比较多
//		v.push_back(rand() + i); // 重复值相对少
//		//sv.push_back(i); // 没有重复，有序
//	}
//
//	size_t begin1 = clock();
//	for (auto e : v)
//	{
//		s.insert(e);
//	}
//	size_t end1 = clock();
//	cout << "set insert:" << end1 - begin1 << endl;
//	size_t begin2 = clock();
//	us.reserve(N);
//	for (auto e : v)
//	{
//		us.insert(e);
//	}
//	size_t end2 = clock();
//	cout << "unordered_set insert:" << end2 - begin2 << endl;
//
//	int m1 = 0;
//	size_t begin3 = clock();
//	for (auto e : v)
//	{
//		auto ret = s.find(e);
//		if (ret != s.end())
//		{
//			++m1;
//		}
//	}
//
//	size_t end3 = clock();
//	cout << "set find:" << end3 - begin3 << "->" << m1 << endl;
//	int m2 = 0;
//	size_t begin4 = clock();
//	for (auto e : v)
//	{
//		auto ret = us.find(e);
//		if (ret != us.end())
//		{
//			++m2;
//		}
//	}
//	size_t end4 = clock();
//	cout << "unorered_set find:" << end4 - begin4 << "->" << m2 << endl;
//	cout << "插入数据个数：" << s.size() << endl;
//	cout << "插入数据个数：" << us.size() << endl << endl;
//
//	size_t begin5 = clock();
//	for (auto e : v)
//	{
//		s.erase(e);
//	}
//	size_t end5 = clock();
//	cout << "set erase:" << end5 - begin5 << endl;
//
//	size_t begin6 = clock();
//	for (auto e : v)
//	{
//		us.erase(e);
//	}
//	size_t end6 = clock();
//	cout << "unordered_set erase:" << end6 - begin6 << endl << endl;
//}
//
//int main()
//{
//	// 只去重，遍历无序
//		/*unordered_set<int> s;
//		s.insert(4);
//		s.insert(1);
//		s.insert(2);
//		s.insert(4);
//		s.insert(5);
//
//		for (auto e : s)
//		{
//			cout << e << " ";
//		}
//		cout << endl;*/
//
//	string arr[] = { "苹果", "西瓜", "苹果", "西瓜", "苹果", "苹果", "西瓜", "苹果", "香蕉", "苹果", "香蕉" };
//	unordered_map<string, int> countMap;
//	for (auto& e : arr)
//	{
//		countMap[e]++;
//	}
//
//	for (auto& [k, v] : countMap)
//	{
//		cout << k << ":" << v << endl;
//	}
//	cout << endl;
//
//	Test_set1();
//
//	return 0;
//}