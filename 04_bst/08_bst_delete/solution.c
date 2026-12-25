#include <stdio.h>
#include <stdlib.h>
typedef struct Node{ int key; struct Node *left,*right; } Node;
Node *insert(Node *r,int k){
    if(!r){ r=malloc(sizeof *r); r->key=k; r->left=r->right=NULL; }
    else if(k<r->key) r->left=insert(r->left,k);
    else if(k>r->key) r->right=insert(r->right,k);
    return r;
}
void inorder(Node *r){ if(r){ inorder(r->left); printf("%d ",r->key); inorder(r->right); } }

Node *del(Node *r,int k){
    if(!r) return NULL;
    if(k<r->key) r->left=del(r->left,k);
    else if(k>r->key) r->right=del(r->right,k);
    else if(r->left && r->right){
        Node *s=r->right;
        while(s->left) s=s->left;          /* inorder successor */
        r->key=s->key;
        r->right=del(r->right,s->key);
    } else {
        Node *c=r->left?r->left:r->right;
        free(r);
        return c;
    }
    return r;
}
int main(void){
    Node *root=NULL; int n,x;
    if(scanf("%d",&n)!=1) return 0;
    while(n-- > 0 && scanf("%d",&x)==1) root=insert(root,x);
    if(scanf("%d",&x)!=1) return 0;
    root=del(root,x);
    printf("After deletion: "); inorder(root); printf("\n");
    return 0;
}
