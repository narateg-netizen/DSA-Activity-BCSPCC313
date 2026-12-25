#include <stdio.h>
#define MAX 100
int a[MAX], n;   /* level-order array, -1 means no node */
int exists(int i){ return i<n && a[i]!=-1; }

void pre(int i){ if(!exists(i)) return; printf("%d ",a[i]); pre(2*i+1); pre(2*i+2); }
void in(int i){ if(!exists(i)) return; in(2*i+1); printf("%d ",a[i]); in(2*i+2); }
void post(int i){ if(!exists(i)) return; post(2*i+1); post(2*i+2); printf("%d ",a[i]); }
int main(void){
    if(scanf("%d",&n)!=1 || n<0 || n>MAX) return 0;
    for(int i=0;i<n;i++) if(scanf("%d",&a[i])!=1) return 0;
    printf("Preorder: "); pre(0);
    printf("\nInorder: "); in(0);
    printf("\nPostorder: "); post(0);
    printf("\n");
    return 0;
}
