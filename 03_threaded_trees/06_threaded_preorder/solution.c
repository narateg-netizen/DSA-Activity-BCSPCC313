#include <stdio.h>
#include <stdlib.h>
typedef struct Node{
    int key, lt, rt;              /* lt/rt = 1 means link is a thread */
    struct Node *left, *right;
} Node;
Node *root=NULL;
void insert(int key){
    Node *p=NULL, *c=root;
    while(c){
        if(key==c->key) return;   /* ignore duplicates */
        p=c;
        if(key<c->key){ if(c->lt) break; c=c->left; }
        else { if(c->rt) break; c=c->right; }
    }
    Node *t=malloc(sizeof *t);
    t->key=key; t->lt=t->rt=1;
    if(!p){ t->left=t->right=NULL; root=t; }
    else if(key<p->key){ t->left=p->left; t->right=p; p->lt=0; p->left=t; }
    else { t->right=p->right; t->left=p; p->rt=0; p->right=t; }
}
Node *leftmost(Node *x){ while(x && !x->lt) x=x->left; return x; }
Node *successor(Node *x){ return x->rt ? x->right : leftmost(x->right); }

int main(void){
    int n,x;
    if(scanf("%d",&n)!=1) return 0;
    while(n-- > 0 && scanf("%d",&x)==1) insert(x);
    printf("Preorder: ");
    Node *p=root;
    while(p){
        printf("%d ",p->key);
        if(!p->lt) p=p->left;
        else if(!p->rt) p=p->right;
        else {
            while(p && p->rt) p=p->right;   /* follow threads upward */
            if(p) p=p->right;
        }
    }
    printf("\n");
    return 0;
}
