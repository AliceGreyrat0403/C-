#pragma once
#include"HashTable.h"

namespace jqj
{
	template<class K, class V, class Hash = HashFunc<K>>
	class unordered_map
	{
		struct MapKeyOfT
		{
			const K& operator()(const pair<K,V>& kv)
			{
				return kv.first;
			}
		};
	public:
		typedef typename Hash_bucket::HashTable<K, pair<const K,V>, MapKeyOfT, Hash>::Iterator iterator;
		typedef typename Hash_bucket::HashTable<K, pair<const K,V>, MapKeyOfT, Hash>::ConstIterator const_iterator;

		iterator begin()
		{
			return _ht.Begin();
		}

		iterator end()
		{
			return _ht.End();
		}

		const_iterator begin() const
		{
			return _ht.Begin();
		}

		const_iterator end() const
		{
			return _ht.End();
		}

		//pair<iterator, bool> insert(pair<const K,V>& kv)
		pair<iterator, bool> insert(const pair<K, V>& kv)
		{
			return _ht.Insert(kv);
		}

		V& operator[](const K& key)
		{
			//pair<iterator, bool> ret = insert({ key,V() }); // ²âÊÔÀàĞÍ²»Æ¥Åä
			pair<iterator, bool> ret = _ht.Insert(make_pair(key, V()));
			return ret.first->second;
		}

		iterator find(const K & key)
		{
			return _ht.Find(key);
		}

		//iterator find(pair<const K,V>& kv)
		//{
		//	return _ht.Find(key);
		//}

		bool erase(const K & key)
		{
			return _ht.Erase(key);
		}

		//bool erase(pair<const K,V>& kv)
		//{
		//	return _ht.Erase(key);
		//}

	private:
		//Hash_bucket::HashTable<K, const K, MapKeyOfT, Hash> _ht;
		Hash_bucket::HashTable<K, pair<const K, V>, MapKeyOfT, Hash> _ht;
	};
}