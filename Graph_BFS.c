#include<stdio.h>

int a[10][10], vis[10], n, q[10];
int front=0, rear=-1;

void bfs(int v)
{
    int i;
    vis[v]=1;
    q[++rear]=v;

    while(front<=rear)
    {
        v=q[front++];
        printf("%d ",v);

        for(i=1;i<=n;i++)
        {
            if(a[v][i]==1 && vis[i]==0)
            {
                vis[i]=1;
                q[++rear]=i;
            }
        }
    }
}

void main()
{
    int i,j,src;

    printf("Enter the number of vertices\n");
    scanf("%d",&n);

    printf("Enter the adjacency matrix\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            scanf("%d",&a[i][j]);
        }
        vis[i]=0;
    }

    printf("Enter the source vertex\n");
    scanf("%d",&src);

    printf("BFS traversal is:\n");
    bfs(src);
}
