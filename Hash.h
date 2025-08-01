#ifndef HASH_H
#define HASH_H

#include "Node.h"
using namespace std;

template <typename K, typename T>
class Hash {
    private :
        int size;
        int threshold;
        int insertedCount;
        Node<K, T>** table;
        int getHashIdx(K val);
        void resizeTable();
        void deallocateTable();
    public : 
        Hash();
        Hash(int size);
        ~Hash();
        void insert(K key, T val);
        void remove(K key);
        Node<K, T>* search(K key);
        void display();
};

#include "Hash.tpp"

#endif