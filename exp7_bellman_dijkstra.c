#include <stdio.h>
#define INF 9999

int main() {
    int n, g[20][20], s, d1[20], d2[20], vis[20]={0};

    scanf("%d",&n);
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&g[i][j]);

    scanf("%d",&s);

    for(int i=0;i<n;i++)
        d1[i]=d2[i]=(i==s)?0:INF;

    for(int k=1;k<n;k++)
        for(int u=0;u<n;u++)
            for(int v=0;v<n;v++)
                if(g[u][v] && d1[u]!=INF &&
                   d1[u]+g[u][v]<d1[v])
                    d1[v]=d1[u]+g[u][v];

    for(int k=0;k<n;k++) {
        int u=-1;
        for(int i=0;i<n;i++)
            if(!vis[i] && (u==-1 || d2[i]<d2[u]))
                u=i;

        if(u==-1) break;
        vis[u]=1;

        for(int v=0;v<n;v++)
            if(g[u][v] && d2[u]+g[u][v]<d2[v])
                d2[v]=d2[u]+g[u][v];
    }

    printf("Vertex  Bellman  Dijkstra\n");
    for(int i=0;i<n;i++)
        printf("%d\t%d\t%d\n",i,d1[i],d2[i]);

    return 0;
}