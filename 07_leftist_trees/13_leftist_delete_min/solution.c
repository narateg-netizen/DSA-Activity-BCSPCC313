#include <stdio.h>
#include <stdlib.h>
typedef struct Node{ int key, s; struct Node *left,*right; } Node;
int sv(Node *x){ return x?x->s:0; }   /* shortest distance to a null child */
Node *merge(Node *a,Node *b){
    if(!a) return b;
    if(!b) return a;
    if(b->key<a->key){ Node *t=a; a=b; b=t; }
    a->right=merge(a->right,b);
    if(sv(a->left)<sv(a->right)){ Node *t=a->left; a->left=a->right; a->right=t; }
    a->s=1+sv(a->right);
    return a;
}
Node *newNode(int k){
    Node *x=malloc(sizeof *x);
    x->key=k; x->s=1; x->left=x->right=NULL;
    return x;
}
Node *readHeap(void){
    Node *r=NULL; int n,k;
    if(scanf("%d",&n)!=1) return NULL;
    while(n-- > 0 && scanf("%d",&k)==1) r=merge(r,newNode(k));
    return r;
}
int extractMin(Node **r){
    Node *old=*r; int k=old->key;
    *r=merge(old->left,old->right);
    free(old);
    return k;
}

int main(void){
    Node *r=readHeap();
    if(!r){ puts("Heap is empty"); return 0; }
    printf("Deleted min: %d\n",extractMin(&r));
    printf("Remaining in order: ");
    while(r) printf("%d ",extractMin(&r));
    printf("\n");
    return 0;
}
