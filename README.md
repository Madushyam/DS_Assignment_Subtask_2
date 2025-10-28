# Minimum Dominating Set & Cacti Count

## Overview
This project implements two subtasks related to binary trees and prime-based computations:

1. **Subtask 1:** Finds the **Minimum Dominating Set** in a binary tree (minimum number of phones required to monitor all nodes).  
2. **Subtask 2:** Counts the number of **cacti pairs** (based on XOR of prime-indexed nodes) that fall **outside a given range [l, r]**.

The project is modular, with separate source (`.c`) and header (`.h`) files for clarity.

---

## File Structure
├── main.c
├── subtask1.c
├── subtask1.h
├── subtask2.c
├── subtask2.h
├── Makefile
└── README.md

yaml
Copy code

---

## Compilation and Execution

### 1. Build the project
```bash
make
2. Run the executable
bash
Copy code
./main
3. Clean build files
bash
Copy code
make clean


Input Format
The program takes the following input:

sql
Copy code
Enter number of nodes: <n>
Enter level order (0 for null, 1 for node): <n binary values>
Minimum number of phones: <output>
Enter l and r for cacti range: <two integers>
Number of phone pairs outside the range: <output>


Example
Input
Copy code
9
1 1 0 1 0 1 0 0 1
1 1
Output
typescript
Copy code
Minimum number of phones: 2
Number of phone pairs outside the range: 1


Implementation Details
Tree Representation: Binary tree built from a level-order array (1 = node, 0 = null).

Minimum Dominating Set: Implemented using recursive DFS with coverage tracking.

Cacti Counting: Based on XOR of prime numbers corresponding to node indices that have phones.


Notes
Node numbering starts from 1 in level order.

make clean removes the compiled binary.

Compatible with both Linux and Windows (MinGW) compilers.


yaml
Copy code

---






