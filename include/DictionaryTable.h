#ifndef DICTIONARYTABLE_H
#define DICTIONARYTABLE_H

#include "DictionaryNode.h"
#include <iostream>
#include <string>
using namespace std;

class DictionaryTable {
    DictionaryNode** table;
    int size;

public:
    DictionaryTable(int s);
    ~DictionaryTable();
    int getKeyIndex(string k);
    void display();
    string search(string k);
    void insert(string k, string v);
};

#endif
