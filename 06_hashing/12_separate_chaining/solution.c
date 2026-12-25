#include <stdio.h>
#include <stdlib.h>
#define M 7
typedef struct Node{ int key; struct Node *next; } Node;
Node *t[M];
int h(int k){ return (k%M+M)%M; }
int main(void){
    int n,k;
    if(scanf("%d",&n)!=1) return 0;
    while(n-- > 0 && scanf("%d",&k)==1){
        Node *x=malloc(sizeof *x);
        x->key=k; x->next=t[h(k)]; t[h(k)]=x;   /* insert at head */
    }
    if(scanf("%d",&k)!=1) return 0;
    for(int i=0;i<M;i++){
        printf("%d:",i);
        for(Node *p=t[i];p;p=p->next) printf(" %d",p->key);
        printf("\n");
    }
    Node *p=t[h(k)];
    while(p && p->key!=k) p=p->next;
    printf("%d %s\n",k,p?"Found":"Not Found");
    return 0;
}
