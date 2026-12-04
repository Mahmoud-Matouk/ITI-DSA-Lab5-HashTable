#include "HashTable.h"

HashTable::HashTable(int s): size(s) {
    this->table = new Node*[size]{nullptr};
}

HashTable::~HashTable() {
    for (int i=0; i<size; i++) {
        Node* curr = table[i];
        while(curr!=nullptr) {
            Node* next = curr->next;
            delete curr;
            curr = next;
        }
    }
    delete[] table;
}

int HashTable::getKeyIndex(int k) {
    return k % size;
}

bool HashTable::search(int k) {
    int index = getKeyIndex(k);
    Node* curr = table[index];
    while(curr!=nullptr) {
        if(curr->key == k) return true;
        curr = curr->next;
    }
    return false;
}

void HashTable::display() {
    for (int i=0; i<size; i++) {
        cout << i << ": ";
        Node* curr = table[i];
        while(curr!=nullptr) {
            cout << curr->key;
            if (curr->next != nullptr) cout << " -> ";
            curr = curr->next;
        }
        cout << endl;
    }
}

void HashTable::insert(int k) {
    int index = getKeyIndex(k);
    Node* newNode = new Node(k);
    newNode->next = table[index];
    table[index] = newNode;
}