

# Computer Network Connectivity Analyzer

> A menu-driven C programming project that models computers as graph vertices and network connections as edges. It uses an adjacency matrix, BFS, and DFS to explore and analyse network connectivity.

![Language](https://img.shields.io/badge/Language-C-blue)
![Data Structure](https://img.shields.io/badge/Data_Structure-Graph-orange)
![Algorithms](https://img.shields.io/badge/Algorithms-BFS%20%7C%20DFS-green)

---

## 1. Project Overview

Computer Network Connectivity Analyzer is a C-based project that helps analyse connections between different computers in a network.

It uses Graph Data Structure to represent computers and their connections.

### Main Objectives

- Create a computer network.
- Display connections using an adjacency matrix.
- Perform BFS traversal.
- Perform DFS traversal.
- Check whether all computers are connected.
- Count connected components.

### Example Network

```mermaid
flowchart LR
    A[Computer 0] --- B[Computer 1]
    A --- C[Computer 2]
    C --- D[Computer 3]
```

---

## 2. Technology Stack

| Technology | Purpose |
|---|---|
| C Language | Main programming language |
| stdio.h | Input and output |
| stdlib.h | Exit function |
| Graph | Represents computer networks |
| Adjacency Matrix | Stores connections |
| Queue | Used in BFS |
| Recursion | Used in DFS |
| Visited Array | Tracks visited computers |
| Loops | Repeated operations |
| Switch Case | Menu management |
| Mermaid | Flowchart documentation |

**Note:** This project does not require any database, external API, or third-party framework.

---

## 3. Main Features

1. Create Network
2. Display Adjacency Matrix
3. BFS Traversal
4. DFS Traversal
5. Check Network Connectivity
6. Count Connected Components
7. Exit

---

## 4. Project Architecture / Main Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Display Main Menu]
    B --> C{User Choice}

    C -->|1| D[Create Network]
    C -->|2| E[Display Matrix]
    C -->|3| F[BFS Traversal]
    C -->|4| G[DFS Traversal]
    C -->|5| H[Check Connectivity]
    C -->|6| I[Count Components]
    C -->|7| J([Exit])

    D --> B
    E --> B
    F --> B
    G --> B
    H --> B
    I --> B
    C -->|Invalid| K[Show Error]
    K --> B
```

---

## 5. Module-wise Explanation

### Module 1: Global Variables

```c
#define MAX 100

int graph[MAX][MAX];
int visited[MAX];
int nodes;
```

**Explanation:**

- MAX defines the maximum number of computers.
- graph stores network connections.
- visited keeps track of visited computers.
- nodes stores the total number of computers.

### Module 2: createNetwork()

**Purpose:** Creates the computer network.

Working:

1. Takes the number of computers.
2. Validates the number of computers.
3. Initializes the adjacency matrix with zero.
4. Takes the number of connections.
5. Accepts connections between computers.
6. Stores connections in the graph.

```c
graph[u][v] = 1;
graph[v][u] = 1;
```

Both directions are stored because the project uses an undirected graph.

### Module 3: displayMatrix()

**Purpose:** Displays the network in adjacency matrix format.

- 1 means connection exists.
- 0 means no direct connection.

Example:

| Computer | 0 | 1 | 2 | 3 |
|---|---|---|---|---|
| 0 | 0 | 1 | 1 | 0 |
| 1 | 1 | 0 | 0 | 0 |
| 2 | 1 | 0 | 0 | 1 |
| 3 | 0 | 0 | 1 | 0 |

### Module 4: BFS Traversal

**Function:** BFS(int start)

BFS stands for Breadth First Search.

It visits computers level by level.

**Data Structure Used:** Queue (FIFO).

Working:

1. Mark all computers unvisited.
2. Insert the starting computer into the queue.
3. Remove the front computer.
4. Print the computer.
5. Find its connected unvisited neighbours.
6. Insert those neighbours into the queue.
7. Continue until the queue becomes empty.

#### BFS Flowchart

```mermaid
flowchart TD
    A[Choose Starting Computer] --> B[Mark as Visited]
    B --> C[Insert into Queue]
    C --> D{Queue Empty?}
    D -->|No| E[Remove Front Element]
    E --> F[Print Computer]
    F --> G[Check Neighbours]
    G --> H{Connected and Unvisited?}
    H -->|Yes| I[Mark Visited and Enqueue]
    I --> G
    H -->|No| G
    G --> D
    D -->|Yes| J([BFS Complete])
```

### Module 5: DFS Traversal

**Functions:** DFS(int current), performDFS()

DFS stands for Depth First Search.

It explores one path deeply before returning.

**Technique Used:** Recursion.

Working:

1. Mark the current computer as visited.
2. Print the current computer.
3. Check its neighbouring computers.
4. If a neighbour is connected and unvisited, call DFS again.
5. Continue until all reachable computers are visited.

#### DFS Flowchart

```mermaid
flowchart TD
    A[Call DFS] --> B[Mark Current Node Visited]
    B --> C[Print Current Node]
    C --> D[Check Neighbours]
    D --> E{Unvisited Connected Neighbour?}
    E -->|Yes| F[Call DFS for Neighbour]
    F --> D
    E -->|No| G[Return to Previous Call]
    G --> H([DFS Complete])
```

### Module 6: isConnected()

**Purpose:** Checks whether all computers are connected.

Working:

1. Start BFS from computer 0.
2. Visit all reachable computers.
3. Check the visited array.
4. If every computer is visited, return 1.
5. Otherwise, return 0.

Return Values:

- 1 = Connected
- 0 = Disconnected

### Module 7: countComponents()

**Purpose:** Counts separate connected groups.

Working:

1. Mark all computers unvisited.
2. Check every computer.
3. If a computer is unvisited, increase the component count.
4. Call DFS to visit all computers in that group.
5. Return the total number of components.

### Module 8: analyzeNetwork()

**Purpose:** Provides complete network analysis.

It displays:

- Network connectivity status.
- Number of connected components.
- Computers belonging to each component.

**Note:** This function is present in the code but is not currently connected to the main menu.

### Module 9: main()

**Purpose:** Controls the entire program.

It uses:

- while(1) for repeatedly displaying the menu.
- switch-case for selecting operations.
- break for ending a case.
- exit(0) for terminating the program.

---

## 6. Connected vs Disconnected Network

### Connected Network

All computers can reach each other through direct or indirect connections.

```mermaid
flowchart LR
    A[0] --- B[1]
    A --- C[2]
    C --- D[3]
```

Number of components = 1.

### Disconnected Network

Some computers are in separate groups.

```mermaid
flowchart LR
    subgraph Component1
        A[0] --- B[1]
    end

    subgraph Component2
        C[2] --- D[3]
    end
```

Number of components = 2.

---

## 7. Sample Input and Output

### Input

```text
Number of computers: 4
Number of connections: 3

Connection 1: 0 1
Connection 2: 0 2
Connection 3: 2 3
```

### Adjacency Matrix

```text
    0 1 2 3
0   0 1 1 0
1   1 0 0 0
2   1 0 0 1
3   0 0 1 0
```

### BFS Output

```text
BFS Traversal: 0 1 2 3
```

### DFS Output

```text
DFS Traversal: 0 1 2 3
```

### Connectivity Output

```text
All computers are connected!
Connected Components: 1
```

---

## 8. Time Complexity

Let:

- V = Number of computers.
- E = Number of connections.

| Operation | Time Complexity |
|---|---|
| Create Network | O(V² + E) |
| Display Matrix | O(V²) |
| BFS | O(V²) |
| DFS | O(V²) |
| Check Connectivity | O(V²) |
| Count Components | O(V²) |

### Space Complexity

- Adjacency Matrix: O(V²)
- Visited Array: O(V)
- Queue: O(V)
- DFS Recursion Stack: O(V)

Overall Space Complexity: O(V²).

---

## 9. Input Validation

The program checks:

- Number of computers must be between 1 and 100.
- Number of connections must be valid.
- Computer numbers must be within the valid range.
- A computer cannot connect to itself.
- Starting computer must be valid.

---

## 10. How to Run the Project

### Requirements

- C Compiler (GCC)
- VS Code or any C-supported editor
- Terminal

### Step 1: Compile

```bash
gcc computer_network_analyzer.c -o network_analyzer
```

### Step 2: Run on Windows

```bash
network_analyzer.exe
```

### Step 3: Run on Linux / macOS

```bash
./network_analyzer
```

---

## 11. Project Structure

```text
Computer-Network-Connectivity-Analyzer/
│
├── computer_network_analyzer.c
│
└── README.md
```

---

## 12. Learning Outcomes

Through this project, we learn:

- Graph Data Structure.
- Adjacency Matrix Representation.
- Breadth First Search.
- Depth First Search.
- Queue Implementation.
- Recursion.
- Connected Components.
- Network Connectivity.
- Menu-driven Programming in C.

---

## 13. Future Improvements

- Add graphical network visualization.
- Add support for weighted networks.
- Add support for directed graphs.
- Improve input validation.
- Add a combined network analysis option.
- Avoid duplicate connections.

---

## 14. Conclusion

The Computer Network Connectivity Analyzer demonstrates how graph data structures can be used to represent and analyse computer networks.

Using BFS and DFS, the project explores network connections, checks overall connectivity, and identifies separate connected components.

It provides practical understanding of graph algorithms and their real-world applications.

---

**Project Name:** Computer Network Connectivity Analyzer

**Programming Language:** C

**Data Structure:** Graph

**Graph Representation:** Adjacency Matrix

**Algorithms:** BFS and DFS

**Developed for:** Data Structures and Algorithms Project
