
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int graph[MAX][MAX];
int visited[MAX];
int nodes;

// Create network using adjacency matrix
void createNetwork()
{
    int edges, u, v;

    printf("\nEnter number of computers (nodes): ");
    scanf("%d", &nodes);

    if (nodes <= 0 || nodes > MAX)
    {
        printf("Invalid number of computers!\n");
        nodes = 0;
        return;
    }

    // Initialize adjacency matrix
    for (int i = 0; i < nodes; i++)
    {
        for (int j = 0; j < nodes; j++)
        {
            graph[i][j] = 0;
        }
    }

    printf("Enter number of connections (edges): ");
    scanf("%d", &edges);

    if (edges < 0 || edges > nodes * (nodes - 1) / 2)
    {
        printf("Invalid number of connections!\n");
        nodes = 0;
        return;
    }

    printf("\nEnter connections (computer1 computer2)\n");
    printf("Computer numbers range from 0 to %d\n", nodes - 1);

    for (int i = 0; i < edges; i++)
    {
        printf("Connection %d: ", i + 1);
        scanf("%d %d", &u, &v);

        if (u < 0 || u >= nodes || v < 0 || v >= nodes || u == v)
        {
            printf("Invalid connection! Try again.\n");
            i--;
            continue;
        }

        // Undirected graph
        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    printf("\nNetwork created successfully!\n");
}

// Display adjacency matrix
void displayMatrix()
{
    if (nodes == 0)
    {
        printf("\nCreate the network first!\n");
        return;
    }

    printf("\nAdjacency Matrix:\n\n");

    printf("   ");
    for (int i = 0; i < nodes; i++)
        printf("%3d", i);

    printf("\n");

    for (int i = 0; i < nodes; i++)
    {
        printf("%3d", i);

        for (int j = 0; j < nodes; j++)
        {
            printf("%3d", graph[i][j]);
        }

        printf("\n");
    }
}

// BFS traversal
void BFS(int start)
{
    int queue[MAX];
    int front = 0, rear = 0;

    for (int i = 0; i < nodes; i++)
        visited[i] = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal: ");

    while (front < rear)
    {
        int current = queue[front++];

        printf("%d ", current);

        for (int i = 0; i < nodes; i++)
        {
            if (graph[current][i] == 1 && !visited[i])
            {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }

    printf("\n");
}

// DFS traversal
void DFS(int current)
{
    visited[current] = 1;

    printf("%d ", current);

    for (int i = 0; i < nodes; i++)
    {
        if (graph[current][i] == 1 && !visited[i])
        {
            DFS(i);
        }
    }
}

void performDFS()
{
    int start;

    if (nodes == 0)
    {
        printf("\nCreate the network first!\n");
        return;
    }

    printf("Enter starting computer: ");
    scanf("%d", &start);

    if (start < 0 || start >= nodes)
    {
        printf("Invalid computer number!\n");
        return;
    }

    for (int i = 0; i < nodes; i++)
        visited[i] = 0;

    printf("DFS Traversal: ");
    DFS(start);
    printf("\n");
}

// Check whether network is connected
int isConnected()
{
    if (nodes == 0)
        return 0;

    for (int i = 0; i < nodes; i++)
        visited[i] = 0;

    int queue[MAX];
    int front = 0, rear = 0;

    visited[0] = 1;
    queue[rear++] = 0;

    while (front < rear)
    {
        int current = queue[front++];

        for (int i = 0; i < nodes; i++)
        {
            if (graph[current][i] == 1 && !visited[i])
            {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }

    for (int i = 0; i < nodes; i++)
    {
        if (!visited[i])
            return 0;
    }

    return 1;
}

// Count connected components
int countComponents()
{
    int count = 0;

    for (int i = 0; i < nodes; i++)
        visited[i] = 0;

    for (int i = 0; i < nodes; i++)
    {
        if (!visited[i])
        {
            count++;
            DFS(i);
        }
    }

    return count;
}

// Display network connectivity status
void analyzeNetwork()
{
    if (nodes == 0)
    {
        printf("\nCreate the network first!\n");
        return;
    }

    printf("\n--- Network Analysis ---\n");

    if (isConnected())
        printf("Network Status: CONNECTED\n");
    else
        printf("Network Status: DISCONNECTED\n");

    for (int i = 0; i < nodes; i++)
        visited[i] = 0;

    int components = countComponents();

    printf("\nNumber of connected components: %d\n", components);

    printf("\nComputers in each component:\n");

    for (int i = 0; i < nodes; i++)
        visited[i] = 0;

    for (int i = 0; i < nodes; i++)
    {
        if (!visited[i])
        {
            printf("Component: ");
            DFS(i);
            printf("\n");
        }
    }
}

// Main menu
int main()
{
    int choice, start;

    nodes = 0;

    while (1)
    {
        printf("\n====================================\n");
        printf(" COMPUTER NETWORK CONNECTIVITY\n");
        printf("          ANALYZER\n");
        printf("====================================\n");
        printf("1. Create Network\n");
        printf("2. Display Adjacency Matrix\n");
        printf("3. BFS Traversal\n");
        printf("4. DFS Traversal\n");
        printf("5. Check Network Connectivity\n");
        printf("6. Count Connected Components\n");
        printf("7. Exit\n");
        printf("====================================\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                createNetwork();
                break;

            case 2:
                displayMatrix();
                break;

            case 3:
                if (nodes == 0)
                {
                    printf("Create the network first!\n");
                    break;
                }

                printf("Enter starting computer: ");
                scanf("%d", &start);

                if (start < 0 || start >= nodes)
                    printf("Invalid computer number!\n");
                else
                    BFS(start);

                break;

            case 4:
                performDFS();
                break;

            case 5:
                if (nodes == 0)
                    printf("Create the network first!\n");
                else if (isConnected())
                    printf("All computers are connected!\n");
                else
                    printf("Network is disconnected!\n");

                break;

            case 6:
                if (nodes == 0)
                    printf("Create the network first!\n");
                else
                {
                    int components = countComponents();
                    printf("Connected Components: %d\n", components);
                }

                break;

            case 7:
                printf("Exiting Network Analyzer...\n");
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
