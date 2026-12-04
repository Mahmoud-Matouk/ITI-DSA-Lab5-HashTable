#include "HashTable.h"
#include "DictionaryTable.h"

int main() {
    HashTable ht(10);
    ht.insert(21);
    ht.insert(56);
    ht.insert(49);
    ht.insert(32);
    ht.insert(45);
    ht.insert(64);
    ht.insert(77);
    ht.insert(65);

    ht.display();

    cout << (ht.search(45) ? "Found" : "Not Found") << endl;
    cout << (ht.search(300) ? "Found" : "Not Found") << endl;

    cout << endl << "-------------------------------------------------------------" << endl << endl;

    DictionaryTable dt(10);
    dt.insert("fruit", "apple");
    dt.insert("fruit", "banana");
    dt.insert("animal", "cat");
    dt.insert("animal", "dog");
    dt.insert("vegetable", "carrot");
    dt.insert("vegetable", "tomato");

    dt.display();

    cout << dt.search("fruit") << endl;
    cout << dt.search("animal") << endl;
    cout << dt.search("cars") << endl;

    return 0;
}
