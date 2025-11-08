#define  _CRT_SECURE_NO_WARNINGS  1
#include"SearchBinaryTree.h"

//namespace jqj
//{
//	void TestBSTree()
//	{
//		int a[] = { 8,3,1,10,1,6,4,7,14,13 }; // 给一个数组
//		BSTree<int> t; // 定义一棵树
//		for (auto e : a) // 数组也支持访问for
//		{
//			t.Insert(e); // 把数据插入进去
//		}
//
//		t.InOrder(); // C++递归很麻烦，这里要传根，但是根是私有的
//		// 打印结果：1 3 4 6 7 8 10 13 14（成功，并且是有序的——中序遍历）
//		// 这样基本上说明插入是没问题的
//
//		t.Find(1);
//		t.InOrder();
//
//		t.Erase(3); // 没啥问题
//		t.Erase(8);
//		t.InOrder();
//
//		t.Erase(1); // 没啥问题
//		t.InOrder();
//
//		t.Erase(10); // 左为空
//		t.InOrder();
//
//		for (auto e : a) // 需要全部再删一次，重复删不会报错
//		{
//			t.Insert(e);
//		}
//	}
//}
//
//int main()
//{
//	jqj::TestBSTree();
//
//	return 0;
//}

//int main()
//{
//	key_value::BSTree<string, string> dictionary; // 字典
//	dictionary.Insert("sort", "排序");
//	dictionary.Insert("string", "字符串");
//	dictionary.Insert("insert", "插入");
//	dictionary.Insert("tree", "树");
//	dictionary.Insert("tree", "树xxx"); // 插入失败
//
//	// 内置类型转换成类类型 -> 构造函数
//	// 类类型转换成内置类型 -> operatpor 内置类型
//	string str;
//	int i = 0;
//	/*while (cin >> str)*/
//	while ((cin >> str).operator bool())
//	{
//		auto* node = dictionary.Find(str);
//		if (node)
//		{
//			cout << "->" << node->_value << endl;
//		}
//		else
//		{
//			cout << "无此单词，请重新输入" << endl;
//		}
//	}
//
//	return 0;
//}

//int main()
//{
//	key_value::BSTree<string, string> dict;
//	dict.Insert("sort", "排序");
//	dict.Insert("string", "字符串");
//	dict.Insert("insert", "插入");
//	dict.Insert("tree", "树");
//	dict.Insert("tree", "树xxx"); // 插入失败
//
//	// 内置类型转换成类类型 -> 构造函数
//	// 类类型转换成内置类型 -> operator 内置类型
//	string str;
//	int i = 0;
//	//while (cin >> str)
//	while ((cin >> str).operator bool())
//	{
//		auto* node = dict.Find(str);
//		if (node)
//		{
//			cout << "->" << node->_value << endl;
//		}
//		else
//		{
//			cout << "无此单词，请重新输入"<< endl;
//		}
//	}
//
//	return 0;
//}

int main()
{
	string arr[] = { "苹果", "西瓜", "苹果", "西瓜", "苹果", "苹果", "西瓜", "苹果", "香蕉", "苹果", "香蕉" };
	key_value::BSTree<string, int> countTree;
	for (auto& str : arr)
	{
		// key_value::BSTreeNode<string, string>* node = dictionary.Find(str);
		auto* node = countTree.Find(str);
		if (node == nullptr)
		{
			countTree.Insert(str, 1);
		}
		else
		{
			node->_value++; // 修改value
		}
	}

	countTree.InOrder();

	return 0;
}