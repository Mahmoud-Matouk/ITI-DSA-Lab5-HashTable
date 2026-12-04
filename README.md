<p align="center">
  <img src="https://blog2.novaeg.net/wp-content/uploads/2024/07/iti_logo.5b9a0fd125be.png" alt="ITI Logo" width="480" />
</p>

<h1 align="center">DSA Lab 5 — Hash Table &amp; Dictionary</h1>

<p align="center">
  <strong>Information Technology Institute (ITI)</strong> • <em>Data Structures &amp; Algorithms (DSA) — Lab 5</em>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/C%2B%2B-17-00599C?logo=c%2B%2B" alt="C++" />
  <img src="https://img.shields.io/badge/Windows-Linux-orange?logo=windows" alt="Platform" />
  <img src="https://img.shields.io/badge/GCC%2FMinGW-Compiler-green?logo=gnu" alt="GCC" />
  <img src="https://img.shields.io/badge/Data_Structures-Hash_Table_%26_Dictionary-blueviolet" alt="Data Structures" />
  <img src="https://img.shields.io/badge/Collision_Resolution-Separate_Chaining-success" alt="Collision Resolution" />
  <img src="https://img.shields.io/badge/ITI-Open%20Source_Track-red" alt="ITI" />
</p>

---

## Project Overview

This project is developed as part of the **Data Structures & Algorithms (DSA) track at the Information Technology Institute (ITI)** for **Lab 5**.

It focuses on implementing **Hash Tables** using **Separate Chaining** (linked lists per bucket) for collision resolution:

1. **Integer Hash Table (`HashTable`)** — Stores integer keys with modulo hashing (`k % size`), insertion at bucket head, search, removal, and bucket display.
2. **String Dictionary (`DictionaryTable`)** — Maps string keys to string values using a polynomial rolling hash (`hash = hash * 31 + c`) modulo table size.

---

## Key Algorithms & Implementations

### 1. Hash Functions (`getKeyIndex`)

- **`HashTable::getKeyIndex(int k)`**: Computes bucket index via `k % size`.
- **`DictionaryTable::getKeyIndex(string k)`**: Computes a polynomial rolling hash over each character `c` in `k` (`hash = hash * 31 + c`, initialized to `1`), returning `hash % size`.

### 2. Separate Chaining

- Each bucket in `table` is a pointer to the head of a singly linked list (`Node*` or `DictionaryNode*`), initialized to `nullptr`.
- **Insertion (`insert`)**: Allocates a new node and prepends it to the head of `table[index]` in $O(1)$ time.
- **Search (`search`)**: Traverses the linked list at `table[index]` comparing keys — $O(1)$ average, $O(n)$ worst case.
- **Deletion (`remove`)**: Traverses `table[index]` with `curr` and `prev` pointers, unlinks the matching node, and frees its memory.

---

## Class Reference

### `Node`

- **Members**: `int key`, `Node* next`
- **Constructor**: `Node(int k)` — initializes `key` to `k` and `next` to `nullptr`.

### `DictionaryNode`

- **Members**: `string key`, `string val`, `DictionaryNode* next`
- **Constructor**: `DictionaryNode(string k, string v)` — initializes `key`, `val`, and sets `next` to `nullptr`.

### `HashTable`

| Method | Description |
|--------|-------------|
| `HashTable(int s)` | Allocates a bucket array of size `s` initialized to `nullptr` |
| `~HashTable()` | Destructor — frees all chained nodes and the bucket array |
| `getKeyIndex(int k)` | Returns `k % size` |
| `insert(int k)` | Inserts integer key `k` at the head of its bucket |
| `search(int k)` | Returns `true` if `k` exists in the table |
| `remove(int k)` | Removes `k` from its bucket if found |
| `display()` | Prints all buckets and their chained keys |

### `DictionaryTable`

| Method | Description |
|--------|-------------|
| `DictionaryTable(int s)` | Allocates a bucket array of size `s` initialized to `nullptr` |
| `~DictionaryTable()` | Destructor — frees all chained nodes and the bucket array |
| `getKeyIndex(string k)` | Returns polynomial rolling hash of `k` modulo `size` |
| `display()` | Prints all buckets and their chained keys |

---

## Technologies & Tools

- **Language:** C++ (C++17 standard)
- **Data Structures:** Hash Table, Singly Linked List (Separate Chaining)
- **Environment:** Visual Studio Code & MinGW / GCC

---

## Project Structure

```text
Lab5 (HashTable)/
├── include/
│   ├── Node.h               # Integer hash table node (key, next)
│   ├── HashTable.h          # Integer HashTable class declaration
│   ├── DictionaryNode.h     # String key-value node (key, val, next)
│   └── DictionaryTable.h    # String DictionaryTable class declaration
├── src/
│   ├── HashTable.cpp        # HashTable method implementations
│   ├── DictionaryTable.cpp  # DictionaryTable method implementations
│   └── main.cpp             # Driver program
└── README.md                # Project documentation
```

---

## Getting Started

### Prerequisites

- A C++ compiler (such as **MinGW / GCC**) or **Visual Studio / VS Code**.

### Build & Run

1. Open your terminal in the project directory:

   ```cmd
   cd "path/to/Lab5 (HashTable)"
   ```

2. Compile with `g++`:

   ```cmd
   g++ -std=c++17 -I./include src/HashTable.cpp src/DictionaryTable.cpp src/main.cpp -o main.exe
   ```

3. Run the executable:

   ```cmd
   .\main.exe
   ```
