#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF 99999  

int n;

int minDistance(int dist[], int visited[]) 
{
    int min = INF, min_index = -1, v;
    for (v = 1; v <= n; v++) 
	{
        if (visited[v] == 0 && dist[v] <= min) 
		{
            min = dist[v];
            min_index = v;
        }
    }
    return min_index;
}

void dijkstra(int graph[MAX][MAX], int src) 
{
    int dist[MAX];    
    int visited[MAX]; 
    int parent[MAX]; 
	int i, v, count;  

    for (i = 1; i <= n; i++) 
	{
        dist[i] = INF;
        visited[i] = 0;
        parent[i] = -1;
    }

    dist[src] = 0; 

    for (count = 1; count <= n - 1; count++) 
	{
        int u = minDistance(dist, visited);
        if (u == -1)
            break; 

        visited[u] = 1;

        for (v = 1; v <= n; v++) 
		{
            if (!visited[v] && graph[u][v] && dist[u] + graph[u][v] < dist[v]) 
			{
                dist[v] = dist[u] + graph[u][v];
                parent[v] = u;
            }
        }
    }

    printf("\nNode\tDistance from Source\tParent\n");
    for (i = 1; i <= n; i++) 
	{
        if (dist[i] == INF)
            printf("%d\t\t-1\t\t\tNULL\n", i);
        else
            printf("%d\t\t%d\t\t\t%d\n", i, dist[i], parent[i]);
    }

    printf("\nEdges in Shortest Path Tree:\n");
    for (i = 1; i <= n; i++) 
	{
        if (parent[i] != -1)
            printf("%d - %d\n", parent[i], i);
    }
}

main() 
{
    int m, u, v, w, src, i;
    int graph[MAX][MAX] = {0};

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &m);

    printf("Enter edges (u v w):\n");
    for (i = 0; i < m; i++) {
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = w;
        graph[v][u] = w; 
    }

    printf("Enter the starting node: ");
    scanf("%d", &src);

    dijkstra(graph, src);
}

