# C++ Data Structures & Algorithms

A collection of C++ programs and practice exercises developed while studying Data Structures and Algorithms in a BS Computer Science program.

The repository covers core data structures, searching techniques, and graph traversal. Each program can be explored independently, and the graph project includes a CMake build and automated checks.

## Topics

| Topic | Implementations |
|---|---|
| Arrays | [Dynamic array](dynamic-array-sum-average.cpp), [2D dynamic array](2D-dynamic-array.cpp) |
| Linked lists | [Singly linked list](Linked_List.cpp), [insertion](Insertion_Linked_List.cpp), [deletion](Single_Linked_List_Deletion.cpp), [doubly linked list insertion](Doubly_Linked_list_Insertion.cpp), [deletion](Doubly%20Linked%20List%20%E2%80%94%20Deletion.cpp) |
| Searching | [Linear search](Linear_Search.cpp), [binary search](Binary_Search.cpp) |
| Stacks | [Array implementation](Stack_Using%20Array.cpp), [linked list implementation](Stack_Using%20Linked%20List.cpp) |
| Queues | [Array queue](Queue_Using%20Array.cpp), [circular queue](Circular_Queue_Array.cpp), [linked list circular queue](Circular%20Queue%20Using%20Linked%20List.cpp) |
| Trees | [Binary tree using an array](Binary%20Tree%20Using%20Array.cpp), [binary tree using linked nodes](Binary%20tree_LinkedList.cpp), [BST](BST%20Multiple%20Node.cpp) |
| Graphs | [Graph project](graph-dsa/README.md) — adjacency list, BFS and DFS |

## Graph project

The [graph-dsa](graph-dsa/) folder contains a reusable C++17 unweighted graph supporting directed and undirected edges.

- Breadth-first search using a queue
- Depth-first search using an explicit stack
- Vertex validation, example program and automated tests
- CMake configuration and complexity notes

## Getting started

You will need a C++ compiler. To compile an individual program from the repository root, replace the filename in this example:

```sh
g++ -std=c++17 "Linear_Search.cpp" -o linear_search
```

For the graph project, install CMake 3.16 or newer and run:

```sh
cmake -S graph-dsa -B build
cmake --build build --config Release
ctest --test-dir build -C Release --output-on-failure
```

See the [graph README](graph-dsa/README.md) for demo commands and expected output.

## Learning roadmap

- [x] Arrays and linked lists
- [x] Linear and binary search
- [x] Stack and queue implementations
- [x] Binary trees and binary search trees
- [x] Graph adjacency lists, BFS and DFS
- [ ] Adjacency matrix implementation
- [ ] Sorting implementations: bubble, selection, insertion, merge and quick sort

## Study goals

- Understand how each structure stores and accesses data.
- Practice pointers, node manipulation and memory management.
- Compare time and space complexity across operations.
- Build confidence explaining algorithms and tracing code during lab viva sessions.

## Feedback

Suggestions and improvements are welcome through GitHub issues or pull requests.
