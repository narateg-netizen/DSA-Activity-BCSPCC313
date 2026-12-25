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

void dfs(int u){
    vis[u]=1;
    printf("%d ",u);
    for(int v=0;v<n;v++) if(g[u][v] && !vis[v]) dfs(v);
}
int main(void){
    int c=0;
    if(!readGraph()) return 0;
    for(int i=0;i<n;i++)
        if(!vis[i]){ printf("Component %d: ",++c); dfs(i); printf("\n"); }
    printf("Total components: %d\n",c);
    return 0;
}
