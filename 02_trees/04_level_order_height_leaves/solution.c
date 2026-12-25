#include <stdio.h>
#define MAX 100
int a[MAX], n;   /* level-order array, -1 means no node */
int exists(int i){ return i<n && a[i]!=-1; }

int height(int i){
    if(!exists(i)) return 0;
    int l=height(2*i+1), r=height(2*i+2);
    return 1+(l>r?l:r);
}
int leaves(int i){
    if(!exists(i)) return 0;
    if(!exists(2*i+1) && !exists(2*i+2)) return 1;
    return leaves(2*i+1)+leaves(2*i+2);
}
int main(void){
    if(scanf("%d",&n)!=1 || n<0 || n>MAX) return 0;
    for(int i=0;i<n;i++) if(scanf("%d",&a[i])!=1) return 0;
    int q[MAX], f=0, r=0;
    printf("Level order: ");
    if(exists(0)) q[r++]=0;
    while(f<r){
        int i=q[f++];
        printf("%d ",a[i]);
        if(exists(2*i+1)) q[r++]=2*i+1;
        if(exists(2*i+2)) q[r++]=2*i+2;
    }
    printf("\nHeight: %d\nLeaf nodes: %d\n",height(0),leaves(0));
    return 0;
}
