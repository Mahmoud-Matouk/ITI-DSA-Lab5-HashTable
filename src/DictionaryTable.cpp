#include "DictionaryTable.h"

DictionaryTable::DictionaryTable(int s): size(s) {
    this->table = new DictionaryNode*[size]{nullptr};
}

DictionaryTable::~DictionaryTable() {
    for (int i=0; i<size; i++) {
        DictionaryNode* curr = table[i];
        while(curr!=nullptr) {
            DictionaryNode* next = curr->next;
            delete curr;
            curr = next;
        }
    }
    delete[] table;
}

int DictionaryTable::getKeyIndex(string k) {
    unsigned long int hash = 0;
    for (char c : k) { hash = hash * 31 + c; }
    return hash % size;
}

string DictionaryTable::search(string k) {
    int index = getKeyIndex(k);
    DictionaryNode* curr = table[index];
    while(curr!=nullptr) {
        if(curr->key == k) return curr->val;
        curr = curr->next;
    }
    return "Not Found";
}

void DictionaryTable::display() {
    for (int i=0; i<size; i++) {
        cout << i << ": ";
        DictionaryNode* curr = table[i];
        while(curr!=nullptr) {
            cout << curr->key << ":" << curr->val;
            if (curr->next != nullptr) cout << " -> ";
            curr = curr->next;
        }
        cout << endl;
    }
}

void DictionaryTable::insert(string k, string v) {
    int index = getKeyIndex(k);
    DictionaryNode* newNode = new DictionaryNode(k,v);
    DictionaryNode* curr = table[index];
    while (curr != nullptr) {
        if (curr->key == k) { 
            curr->val = v;
            return;
        }
        curr = curr->next;
    }
    newNode->next = table[index];
    table[index] = newNode;
}