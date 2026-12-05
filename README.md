
# Computer Network Connectivity Analyzer

## 📌 Project Overview

The Computer Network Connectivity Analyzer is a menu-driven C language project that analyzes the connectivity between computers in a network using Graph Data Structure.

It uses an Adjacency Matrix to represent connections between computers and implements BFS (Breadth First Search) and DFS (Depth First Search) algorithms to traverse the network.

The project also checks whether the network is connected and calculates the number of connected components.

## 🎯 Objectives

- Understand Graph Data Structure.
- Represent a computer network using an Adjacency Matrix.
- Implement BFS and DFS traversal algorithms.
- Check whether all computers are connected.
- Identify disconnected computers and network components.
- Provide an interactive terminal-based interface.

## 🛠️ Technologies Used

- Programming Language: C
- Data Structure: Graph
- Graph Representation: Adjacency Matrix
- Algorithms:
  - BFS (Breadth First Search)
  - DFS (Depth First Search)
- Compiler: GCC
- Platform: Windows / Linux / macOS

## ✨ Features

1. **Create Network**
   - Add computers (nodes).
   - Establish connections (edges) between computers.

2. **Display Adjacency Matrix**
   - Displays the connection status between all computers.
   - 1 represents a connection.
   - 0 represents no connection.

3. **BFS Traversal**
   - Visits connected computers level by level.
   - Uses a queue data structure.

4. **DFS Traversal**
   - Explores one path deeply before backtracking.
   - Uses recursion.

5. **Network Connectivity**
   - Checks whether all computers are reachable from one another.
   - Displays CONNECTED or DISCONNECTED status.

6. **Connected Components**
   - Counts separate groups of connected computers.
   - Identifies isolated computers.

## 📂 Project Structure

```text
Computer-Network-Connectivity-Analyzer/
│
├── network.c
│
└── README.md
```

## ⚙️ Installation and Execution

### Step 1: Install GCC

Install GCC compiler on your system.

### Step 2: Clone the Repository

```bash
git clone YOUR_GITHUB_REPOSITORY_URL
```

### Step 3: Open Project Folder

```bash
cd Computer-Network-Connectivity-Analyzer
```

### Step 4: Compile the Program

```bash
gcc network.c -o network
```

### Step 5: Run the Program

**Windows:**

```bash
network.exe
```

**Linux / macOS:**

```bash
./network
```

## 💻 Sample Input

Consider a network containing 5 computers and 4 connections.

```text
Enter number of computers: 5
Enter number of connections: 4

Connection 1: 0 1
Connection 2: 0 2
Connection 3: 1 3
Connection 4: 2 3
```

## 📊 Sample Output

### Adjacency Matrix

```text
0 1 1 0 0
1 0 0 1 0
1 0 0 1 0
0 1 1 0 0
0 0 0 0 0
```

### BFS Traversal

```text
BFS Traversal: 0 1 2 3
```

### DFS Traversal

```text
DFS Traversal: 0 1 3 2
```

### Network Analysis

```text
Network is DISCONNECTED!

Connected Components: 2
```

## 🧠 Algorithm Explanation

### 1. Graph

A graph consists of:
- Vertices: Represent computers.
- Edges: Represent connections between computers.

### 2. Adjacency Matrix

A 2D array is used to store connections.

If `adj[i][j] = 1`, computers i and j are connected.

If `adj[i][j] = 0`, there is no direct connection.

### 3. BFS (Breadth First Search)

- Starts from a selected computer.
- Visits its neighboring computers.
- Uses a queue.
- Explores the network level by level.

### 4. DFS (Depth First Search)

- Starts from a selected computer.
- Explores one connected path deeply.
- Uses recursion.
- Backtracks when no unvisited neighbor remains.

### 5. Connected Components

A connected component is a group of computers where every computer can reach every other computer in that group.

## ⏱️ Time Complexity

Let V represent the number of computers (vertices).

| Operation | Time Complexity |
|---|---|
| Create Graph | O(V² + E) |
| Display Matrix | O(V²) |
| BFS | O(V²) |
| DFS | O(V²) |
| Connectivity Check | O(V²) |
| Connected Components | O(V²) |

Note: BFS and DFS use an adjacency matrix, so their traversal complexity is O(V²).

## 🚀 Future Improvements

- Add real-time network connectivity testing.
- Add graphical network visualization.
- Support weighted network connections.
- Detect network failures.
- Add shortest path calculation using Dijkstra's algorithm.
- Support directed networks.

## ⚠️ Limitations

- Currently supports an undirected graph.
- Maximum 100 computers.
- Uses an adjacency matrix.
- Does not test actual internet, Wi-Fi, or LAN connectivity.

## 👨‍💻 Project Information

**Project Name:** Computer Network Connectivity Analyzer

**Language:** C

**Core Concepts:** Graph, Adjacency Matrix, BFS, DFS

**Project Type:** Data Structures and Computer Networks

## 📜 License

This project is open-source and available for educational and learning purposes.
