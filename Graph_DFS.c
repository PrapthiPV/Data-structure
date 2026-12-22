#include<stdio.h>

int a[10][10], vis[10], n;

void dfs(int v)
{
    int i;
    vis[v]=1;

    for(i=1;i<=n;i++)
    {
        if(a[v][i]==1 && vis[i]==0)
        {
            dfs(i);

        }
    }
}

void main()
{
    int i,j,src,count=0;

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

    dfs(src);

    for(i=1;i<=n;i++)
    {
        if(vis[i]==1)
            count++;
    }

    if(count==n)
        printf("Graph is connected");
    else
        printf("Graph is not connected");
}
