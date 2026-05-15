#include <stdio.h>
#define MAX 10
int main()
{
    int n, i, j;
    int adj[MAX][MAX];
    int indegree[MAX] = {0};
    int queue[MAX], front = 0, rear = 0;
    int topo[MAX], k = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (adj[i][j] == 1)
            {
                indegree[j]++;
            }
        }
    }
    for (i = 0; i < n; i++)
    {
        if (indegree[i] == 0)
        {
            queue[rear++] = i;
        }
    }
    while (front < rear)
    {
        int v = queue[front++];

        topo[k++] = v;

        for (j = 0; j < n; j++)
        {
            if (adj[v][j] == 1)
            {
                indegree[j]--;

                if (indegree[j] == 0)
                {
                    queue[rear++] = j;
                }
            }
        }
    }

    if (k != n)
    {
        printf("Topological ordering not possible (Graph has a cycle)\n");
    }
    else
    {
        printf("Topological Order:\n");

        for (i = 0; i < n; i++)
        {
            printf("%d ", topo[i]);
        }

        printf("\n");
    }

    return 0;
}
