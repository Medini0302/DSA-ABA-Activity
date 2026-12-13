# Data Structures and Applications (BCSPCC313) — Term Work Activity

**Institution:** Bapuji Institute of Engineering and Technology (BIET), Davangere  
**Affiliation:** An Autonomous Institute Affiliated to Visvesvaraya Technological University (VTU), Belagavi, Karnataka  
**Department:** Computer Science and Engineering (III Semester, Section D)  
**Course:** Data Structures and Applications (`BCSPCC313`)  
**Activity:** Problem Solving Using Data Structures and Algorithms  
**Student:** Medini S (`4BD25CS098`)  
**Course Coordinator:** Dr. Vishwanath V K  

---

## How to Compile and Run (GCC)
```bash
gcc -Wall -Wextra 01_Stack_and_Queue/p1_1_infix_to_postfix.c -o p1_1 && ./p1_1
gcc -Wall -Wextra 04_Binary_Search_Trees/p4_2_bst_deletion.c -o p4_2 && ./p4_2
gcc -Wall -Wextra 07_Leftist_Trees/p7_2_merge_leftist_trees.c -o p7_2 && ./p7_2
```

---

## Problem Statements, Algorithms & Source Files (14 Problems / 7 Topics)

### Problem 1.1: Infix to Postfix Expression Conversion
- **Source File:** `01_Stack_and_Queue/p1_1_infix_to_postfix.c`
- **Problem Statement:** Infix to Postfix Conversion: Convert a valid infix expression with single-character operands, operators (+, -, *, /, %, ^), and parentheses into postfix using a stack.
- **Algorithm: (1) Push sentinel '#' (precedence 0) onto the stack. (2) Scan infix left-to-right: copy operands directly to postfix; push '('; on ')', pop until '('. (3) For operators, pop while top precedence >= current precedence (break if both are right-associative '^'), then push current operator. (4) Pop remaining operators until '#' and null-terminate.**
- **Verified Sample I/O:**
  - 1.1 Infix to Postfix Conversion
  - Input:  A+(B*C-(D/E^F)*G)*H  ->  Output: ABC*DEF^/G*-H*+
  - Right-Associativity Test: 2^3^2  ->  Output: 232^^

### Problem 1.2: Circular Queue Implementation Using Arrays
- **Source File:** `01_Stack_and_Queue/p1_2_circular_queue.c`
- **Problem Statement:** Circular Queue Using Arrays: Implement a menu-driven circular queue of integers with Enqueue, Dequeue, and Display operations, handling overflow and underflow.
- **Algorithm: (1) Initialize front = rear = -1 for cq[SIZE]. (2) Enqueue: if (rear + 1) % SIZE == front, report Overflow; else set front = 0 if empty, advance rear = (rear + 1) % SIZE, and store value. (3) Dequeue: if empty, report Underflow; print cq[front]; reset to -1 if front == rear, else front = (front + 1) % SIZE. (4) Display: iterate circularly from front to rear.**
- **Verified Sample I/O:**
  - 1.2 Circular Queue (SIZE = 5)
  - Enqueue(10, 20, 30) -> Display: 10 20 30 -> Dequeue: 10 -> Enqueue(40, 50, 60)
  - Enqueue(70): Queue Overflow! Cannot insert 70 -> Display: 20 30 40 50 60

### Problem 2.1: Binary Tree Creation and Recursive Traversals
- **Source File:** `02_Trees_and_Traversals/p2_1_binary_tree_traversals.c`
- **Problem Statement:** Binary Tree Creation & Recursive Traversals: Dynamically build a binary tree from user input and print its Inorder, Preorder, and Postorder traversals recursively.
- **Algorithm: (1) Define struct Node with data, left, and right. (2) In createTree(), read an integer; return NULL if -1, else allocate node and recursively build left and right subtrees. (3) Traverse recursively in Inorder (L-Root-R), Preorder (Root-L-R), and Postorder (L-R-Root).**
- **Verified Sample I/O:**
  - 2.1 Binary Tree Creation & Recursive Traversals
  - Preorder Input (-1 for NULL): 10 20 40 -1 -1 50 -1 -1 30 -1 60 -1 -1
  - Inorder: 40 20 50 10 30 60 | Preorder: 10 20 40 50 30 60 | Postorder: 40 50 20 60 30 10

### Problem 2.2: Level Order Traversal and Height of a Binary Tree
- **Source File:** `02_Trees_and_Traversals/p2_2_level_order_height.c`
- **Problem Statement:** Level Order Traversal & Tree Height: Construct a binary tree, print nodes level-by-level using a queue (BFS), and compute its height recursively.
- **Algorithm: (1) Build a 6-node binary tree via createNode(). (2) findHeight(r): return 0 if NULL, else 1 + max(findHeight(left), findHeight(right)). (3) levelOrder(r): enqueue root; while queue is non-empty, dequeue front, print data, and enqueue non-NULL left and right children.**
- **Verified Sample I/O:**
  - 2.2 Level Order Traversal & Tree Height
  - Tree: Root=1, L=2 (4, 5), R=3 (R=6)
  - Level Order Traversal: 1 2 3 4 5 6  |  Height of the Binary Tree: 3

### Problem 3.1: Right-Threaded BST Insertion and Inorder Traversal
- **Source File:** `03_Threaded_Binary_Trees/p3_1_right_threaded_bst.c`
- **Problem Statement:** Right-Threaded BST: Insert keys into a right-threaded BST where NULL right pointers act as inorder successor threads, and perform stack-free inorder traversal.
- **Algorithm: (1) Store rthread flag (1 = successor thread, 0 = real right child). (2) insert: locate parent following right links only when rthread == 0; attach new node with rthread = 1, pointing its right thread to its parent (if left child) or inheriting parent's thread (if right child). (3) inorder: start at leftmost node; follow right directly if rthread == 1, else move to leftmost node of right subtree.**
- **Verified Sample I/O:**
  - 3.1 Right-Threaded BST
  - Input Keys: {50, 30, 70, 20, 40, 60, 80}
  - Non-Recursive Inorder Traversal: 20 30 40 50 60 70 80

### Problem 3.2: Double-Threaded BST and Reverse Inorder Traversal
- **Source File:** `03_Threaded_Binary_Trees/p3_2_double_threaded_bst.c`
- **Problem Statement:** Double-Threaded BST: Implement a fully threaded BST with left predecessor and right successor threads, and print elements in descending order via reverse inorder traversal.
- **Algorithm: (1) Maintain both lthread and rthread flags. (2) insert: search along real child links (thread == 0); on left insertion, set n->left = par->left and n->right = par; mirror on right insertion. (3) reverseInorder: start at rightmost node; follow left thread if lthread == 1, else step left and go to its rightmost node.**
- **Verified Sample I/O:**
  - 3.2 Double-Threaded BST
  - Input Keys: {45, 25, 65, 15, 35, 55, 75}
  - Reverse Inorder Traversal (Descending Order): 75 65 55 45 35 25 15

### Problem 4.1: BST Insertion, Searching, and Finding Min/Max
- **Source File:** `04_Binary_Search_Trees/p4_1_bst_insert_search_minmax.c`
- **Problem Statement:** BST Insert, Search & Min/Max: Construct a BST, display sorted inorder output, search for a target key, and locate the minimum and maximum values.
- **Algorithm: (1) insert: recursively place smaller keys left and larger keys right. (2) search: compare key with root and recurse left or right. (3) findMin / findMax: walk down the leftmost or rightmost pointer chain until NULL.**
- **Verified Sample I/O:**
  - 4.1 BST Insert, Search & Min/Max
  - Input Keys: {40, 20, 60, 10, 30, 50, 70}  |  Search Key: 30
  - Inorder: 10 20 30 40 50 60 70 | Element 30 found | Min: 10 | Max: 70

### Problem 4.2: Deletion of a Node from a BST
- **Source File:** `04_Binary_Search_Trees/p4_2_bst_deletion.c`
- **Problem Statement:** BST Node Deletion: Delete nodes from a BST handling all three cases: leaf node (0 children), single-child node (1 child), and two-child node (inorder successor).
- **Algorithm: (1) Locate target node recursively. (2) If left child is NULL, free node and return right child (handles 0-child and 1-right-child). (3) If right child is NULL, free node and return left child. (4) If two children exist, copy the inorder successor's value (minimum of right subtree) and recursively delete that successor.**
- **Verified Sample I/O:**
  - 4.2 BST Node Deletion
  - Initial: 20 30 40 50 60 70 80  |  After Del 20 (Leaf): 30 40 50 60 70 80
  - After Del 30 (1 Child): 40 50 60 70 80  |  After Del 50 (2 Children): 40 60 70 80

### Problem 5.1: Breadth-First Search (BFS) Traversal
- **Source File:** `05_Graphs_and_Traversals/p5_1_graph_bfs.c`
- **Problem Statement:** Breadth-First Search (BFS): Represent a graph using an adjacency matrix and print all vertices reachable from a given starting vertex using BFS.
- **Algorithm: (1) Read vertex count n and adjacency matrix adj[n][n]; zero visited[]. (2) Mark start visited and enqueue it. (3) While queue is non-empty, dequeue curr, print it, and enqueue every unvisited neighbor i where adj[curr][i] == 1.**
- **Verified Sample I/O:**
  - 5.1 Graph BFS Traversal
  - Input: n=5, start=0, Edges={(0,1), (0,2), (1,3), (1,4), (2,4)}
  - BFS Traversal starting from vertex 0: 0 1 2 3 4

### Problem 5.2: Depth-First Search (DFS) and Graph Connectivity Check
- **Source File:** `05_Graphs_and_Traversals/p5_2_graph_dfs_connectivity.c`
- **Problem Statement:** Depth-First Search (DFS) & Connectivity: Traverse a graph using recursive DFS on an adjacency matrix and determine whether the graph is connected or disconnected.
- **Algorithm: (1) Read n and adj[n][n]; initialize visited[] to 0. (2) In dfs(v), mark v visited, print v, and recurse on all unvisited adjacent vertices. (3) Call dfs(0); if any vertex remains unvisited, report Disconnected, else Connected.**
- **Verified Sample I/O:**
  - 5.2 Graph DFS & Connectivity Check
  - Case A (n=5, vertex 4 isolated): DFS: 0 1 3 2 -> Result: The graph is Disconnected.
  - Case B (n=4, cycle 0-1-3-2-0):   DFS: 0 1 3 2 -> Result: The graph is Connected.

### Problem 6.1: Hash Table with Linear Probing
- **Source File:** `06_Hashing/p6_1_hash_linear_probing.c`
- **Problem Statement:** Hash Table with Linear Probing: Implement a fixed-size hash table using H(k) = k mod M with Linear Probing collision resolution supporting Insert, Search, and Display.
- **Algorithm: (1) Initialize ht[SIZE] slots to -1. (2) insert(k): probe (k % SIZE + i) % SIZE for i = 0..SIZE-1 and store in the first -1 slot. (3) search(k): probe linearly; return index on match or -1 upon hitting an empty slot.**
- **Verified Sample I/O:**
  - 6.1 Hash Table — Linear Probing (SIZE = 10)
  - Keys: {23, 43, 13, 27, 89} -> Indices: 23->3, 43->4, 13->5, 27->7, 89->9
  - Search 13 -> Key 13 found at index 5.

### Problem 6.2: Hash Table with Separate Chaining
- **Source File:** `06_Hashing/p6_2_hash_separate_chaining.c`
- **Problem Statement:** Hash Table with Separate Chaining: Implement a hash table resolving collisions via bucket linked lists, supporting Insert, Delete, and Display.
- **Algorithm: (1) Initialize bucket head array chain[SIZE] to NULL. (2) insert(k): prepend a new node at chain[k % SIZE] in O(1) time. (3) deleteKey(k): traverse bucket k % SIZE with prev/curr, unlink target node, and free it.**
- **Verified Sample I/O:**
  - 6.2 Hash Table — Separate Chaining (SIZE = 7)
  - Keys: {15, 11, 27, 8, 12, 22} -> Bucket 1: 22 -> 8 -> 15 -> NULL
  - Delete 8 -> Deleted key 8 from bucket 1 -> Bucket 1: 22 -> 15 -> NULL

### Problem 7.1: Min-Leftist Tree Insertion and Delete-Min
- **Source File:** `07_Leftist_Trees/p7_1_min_leftist_tree.c`
- **Problem Statement:** Min-Leftist Tree Insert & Delete-Min: Implement a height-biased Min-Leftist Tree supporting insertion and Delete-Min while preserving heap order and null-path lengths.
- **Algorithm: (1) Store data, null-path length s (1 for single node), and child pointers. (2) merge(h1, h2): keep smaller root as h1, recursively set h1->right = merge(h1->right, h2), swap children if left == NULL or left->s < right->s, and update s. (3) insert: merge root with single-node tree. (4) deleteMin: merge root's left and right subtrees and free old root.**
- **Verified Sample I/O:**
  - 7.1 Min-Leftist Tree Insert & Delete-Min
  - Inorder: 15(s=1) 10(s=2) 25(s=1) 5(s=2) 30(s=1) 8(s=1)
  - Deleted Minimum Element: 5  |  After Delete-Min: 15(s=1) 10(s=2) 25(s=1) 8(s=2) 30(s=1)

### Problem 7.2: Merging Two Independent Min-Leftist Trees
- **Source File:** `07_Leftist_Trees/p7_2_merge_leftist_trees.c`
- **Problem Statement:** Merging Two Min-Leftist Trees: Build two independent Min-Leftist Trees H1 and H2, merge them into H, and display preorder traversals with s-values.
- **Algorithm: (1) Build two separate Min-Leftist Trees H1 and H2 using insert(). (2) Print Preorder traversal with s-values for both trees. (3) Call H = merge(H1, H2) along their rightmost paths while maintaining the leftist property, and print Preorder of H and its new minimum root.**
- **Verified Sample I/O:**
  - 7.2 Merging Two Min-Leftist Trees
  - H1: 7[s=2] 12[s=1] 20[s=1] 35[s=1]  |  H2: 4[s=2] 18[s=1] 24[s=1] 50[s=1]
  - Merged H: 4[s=2] 7[s=2] 20[s=2] 35[s=1] 24[s=1] 50[s=1] 12[s=1] 18[s=1]  |  New Root: 4

## Time and Space Complexity Summary
| Prob. | Algorithm / Program | Best / Average Time | Worst-Case Time | Space Complexity |
| :---: | :--- | :--- | :--- | :--- |
| 1.1 | Infix to Postfix (Stack) | `O(n)` | `O(n)` | `O(n) stack & output` |
| 1.2 | Circular Queue (Array) | `O(1) Enq/Deq; O(n) Disp` | `O(1) Enq/Deq; O(n) Disp` | `O(SIZE) fixed array` |
| 2.1 | Binary Tree & DFS | `O(n)` | `O(n)` | `O(n) nodes + O(h) stack` |
| 2.2 | Level Order & Height | `O(n)` | `O(n)` | `O(w) queue; O(h) height` |
| 3.1 | Right-Threaded BST | `Ins O(log n); Inord O(n)` | `Ins O(n); Inord O(n)` | `O(1) extra traversal space` |
| 3.2 | Double-Threaded BST | `Ins O(log n); Rev O(n)` | `Ins O(n); Rev O(n)` | `O(1) extra traversal space` |
| 4.1 | BST Ins, Search, Min/Max | `O(log n)` | `O(n) (skewed)` | `O(h) stack; O(1) Min/Max` |
| 4.2 | BST Node Deletion | `O(log n)` | `O(n) (skewed)` | `O(h) recursion stack` |
| 5.1 | Graph BFS (Adj. Matrix) | `O(V²)` | `O(V²)` | `O(V²) matrix + O(V) queue` |
| 5.2 | Graph DFS & Connectivity | `O(V²)` | `O(V²)` | `O(V²) matrix + O(V) stack` |
| 6.1 | Hash Table (Linear Probe) | `O(1) Insert & Search` | `O(M) (clustering)` | `O(M) fixed array` |
| 6.2 | Hash Table (Chaining) | `O(1) Ins; O(1 + α) Del` | `O(n) (all collide)` | `O(M + n) buckets & nodes` |
| 7.1 | Min-Leftist (Ins/DelMin) | `O(log n)` | `O(log n)` | `O(n) + O(log n) stack` |
| 7.2 | Merge Leftist Trees | `O(log n₁ + log n₂)` | `O(log n₁ + log n₂)` | `O(n₁ + n₂) + O(log(n₁+n₂))` |

## Consolidated Test Case Results
| Prob. | Test Scenario | Expected Behavior | Observed Output | Status |
| :---: | :--- | :--- | :--- | :---: |
| 1.1 | Nested parens & right-assoc ^ | Precedence & 2^3^2 -> 232^^ | Exact postfix produced | **PASS** |
| 1.2 | Wrap-around & overflow | Reuses slot 0; blocks 6th item | Wraps cleanly; Overflow on 70 | **PASS** |
| 2.1 | Dynamic tree with NULLs | Accurate In/Pre/Postorder | All 3 orders verified | **PASS** |
| 2.2 | 6-node incomplete tree | BFS 1..6; Height = 3 | Printed 1..6 and Height 3 | **PASS** |
| 3.1 | Stack-free inorder traversal | Sorted via rthread links | Printed 20..80 iteratively | **PASS** |
| 3.2 | Reverse inorder via lthread | Strict descending order | Printed 75..15 iteratively | **PASS** |
| 4.1 | Search hit + Min/Max | Finds 30; Min=10, Max=70 | Found 30; Min=10, Max=70 | **PASS** |
| 4.2 | 0-, 1-, and 2-child deletion | Inorder stays sorted | Sorted after 20, 30, 50 deleted | **PASS** |
| 5.1 | Cyclic undirected BFS | Visits each vertex once | Visited 0 1 2 3 4 cleanly | **PASS** |
| 5.2 | Connected vs. disconnected | Flags isolated vertex 4 | Disconnected (n=5); Connected (n=4) | **PASS** |
| 6.1 | Multi-key collision (23,43,13) | Probes 3, 4, 5; finds 13 | Stored at 3, 4, 5; found 13 at 5 | **PASS** |
| 6.2 | Middle-node chain deletion | Unlinks 8; keeps 22 -> 15 | Bucket 1 is 22 -> 15 -> NULL | **PASS** |
| 7.1 | Delete-Min & s-value update | Removes 5; s(left) >= s(right) | Deleted 5; valid s-values | **PASS** |
| 7.2 | Merge two 4-node heaps | 8-node tree; root = 4 | Valid merged preorder; root = 4 | **PASS** |
