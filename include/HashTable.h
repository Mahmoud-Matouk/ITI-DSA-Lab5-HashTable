#ifndef HASHTABLE_H
#define HASHTABLE_H

#include "Node.h"
#include <iostream>
using namespace std;

class HashTable {
    Node** table;
    int size;

public:
    HashTable(int s);
    ~HashTable();
    int getKeyIndex(int k);
    void display();
    bool search(int k);
    void insert(int k);
};

#endif
