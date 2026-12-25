#include <stdio.h>
#define M 10
int main(void){
    int t[M], used[M]={0}, n,k;
    if(scanf("%d",&n)!=1) return 0;
    while(n-- > 0 && scanf("%d",&k)==1){
        int h=(k%M+M)%M, i;
        for(i=0;i<M;i++){
            int p=(h+i)%M;
            if(!used[p]){ t[p]=k; used[p]=1; break; }
        }
        if(i==M) printf("Table full, %d not inserted\n",k);
    }
    for(int i=0;i<M;i++){
        if(used[i]) printf("%d: %d\n",i,t[i]);
        else printf("%d: -\n",i);
    }
    return 0;
}
