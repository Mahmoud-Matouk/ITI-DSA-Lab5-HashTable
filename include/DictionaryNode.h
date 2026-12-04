#ifndef DICTIONARYNODE_H
#define DICTIONARYNODE_H
#include <string>
using namespace std;

class DictionaryNode {
public:
    DictionaryNode* next;
    string key;
    string val;

    DictionaryNode(string k, string v) : key(k), val(v), next(nullptr) {}
};

#endif
