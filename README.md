# DSA Lab Exercises (C++)

Data Structures and Algorithms lab programs in C++ from Semester 3 CSE. Every exercise uses a `CProduct` class (name, id, quantity, price) as the stored data and has its own folder.

## Contents
| Folder | Data structure |
|--------|----------------|
| Ex01_List_Using_Array | List ADT using an array |
| Ex02_Singly_Linked_List | Singly linked list |
| Ex03_Stack_Using_Array | Stack using an array |
| Ex04_Circular_Queue_Using_Array | Circular queue using an array |
| Ex05a_Stack_Using_Linked_List | Stack using a linked list |
| Ex05b_Queue_Using_Linked_List | Queue using a linked list |
| Ex06_Binary_Search_Tree | Binary search tree |
| Ex07_AVL_Tree | AVL tree with rotations |
| Ex09_Max_Heap | Max heap (priority by expiry days) |
| Ex10_Hashing_Separate_Chaining | Hash table with separate chaining |
| Ex11_Hashing_Open_Addressing | Linear, quadratic and double hashing |
| Ex12_Graph_BFS_DFS | Graph with BFS and DFS traversal |

## File layout
File names are prefixed with the exercise number so every file name in the repo is unique. For example, Ex06 contains:
- `ex06_head.h` - class declarations
- `ex06_imp.cpp` - class implementations
- `ex06_app.cpp` - menu-driven main program
- `ex06_sample_output.txt` - recorded sample run (where available)

## How to compile and run
Inside an exercise folder, compile the implementation file together with the app file:
```
g++ ex06_imp.cpp ex06_app.cpp -o app
./app
```
Replace `ex06` with the exercise you want (for example `ex03`, `ex12`).
