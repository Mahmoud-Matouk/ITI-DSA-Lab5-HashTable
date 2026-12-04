#ifndef NODE_H
#define NODE_H

class Node {
public:
    Node* next;
    int key;

    Node(int k) : key(k), next(nullptr) {}
};

#endif
