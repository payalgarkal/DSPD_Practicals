#include <stdio.h>
#include <stdlib.h>

#define N 9  

int graph[10][10] = 
{
    {0}, 
    {0,0,1,0,1,0,0,0,0,0}, 
    {0,1,0,1,1,1,0,0,0,0}, 
    {0,0,1,0,0,1,0,0,0,0}, 
    {0,1,1,0,0,1,1,0,0,0}, 
    {0,0,1,0,1,0,1,1,0,0}, 
    {0,0,0,1,0,1,0,0,1,0}, 
    {0,0,0,0,1,0,0,0,1,0},
    {0,0,0,0,0,1,0,1,0,1}, 
    {0,0,0,0,0,0,1,0,1,0}  
};

void BFS(int start) 
{
    int queue[20], front = 0, rear = 0;
    int visited[N + 1] = {0};

    printf("\nBFS Traversal starting from node %d:\n", start);

    queue[rear++] = start;
    visited[start] = 1;

    while (front < rear) 
	{
		int i;
        int node = queue[front++];
        printf("%d ", node);

        for (i = 1; i <= N; i++) {
            if (graph[node][i] && !visited[i]) 
			{
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

void DFS(int start) 
{
    int stack[20], top = -1;
    int visited[N + 1] = {0};

    printf("\nDFS Traversal starting from node %d:\n", start);

    stack[++top] = start;

    while (top != -1) 
	{
		int i;
        int node = stack[top--];

        if (!visited[node]) 
		{
            printf("%d ", node);
            visited[node] = 1;

            for(i = N; i >= 1; i--) 
			{
                if (graph[node][i] && !visited[i]) 
				{
                    stack[++top] = i;
                }
            }
        }
    }
    printf("\n");
}

main() 
{
    int start = 1;
    printf("Undirected Graph (3x3 grid of nodes 1 to 9)\n");
    printf("\n");

    BFS(start);
    DFS(start);
}

