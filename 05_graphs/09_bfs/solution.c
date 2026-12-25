#include <stdio.h>
#define MAX 50
int g[MAX][MAX], vis[MAX], n, m;
int readGraph(void){          /* n m, then m undirected edges (0-based) */
    int u,v;
    if(scanf("%d %d",&n,&m)!=2 || n<1 || n>MAX) return 0;
    for(int i=0;i<m;i++){
        if(scanf("%d %d",&u,&v)!=2 || u<0 || v<0 || u>=n || v>=n) return 0;
        g[u][v]=g[v][u]=1;
    }
    return 1;
}

int main(void){
    int s,q[MAX],f=0,r=0;
    if(!readGraph() || scanf("%d",&s)!=1 || s<0 || s>=n) return 0;
    q[r++]=s; vis[s]=1;
    printf("BFS: ");
    while(f<r){
        int u=q[f++];
        printf("%d ",u);
        for(int v=0;v<n;v++)
            if(g[u][v] && !vis[v]){ vis[v]=1; q[r++]=v; }
    }
    printf("\n");
    return 0;
}
