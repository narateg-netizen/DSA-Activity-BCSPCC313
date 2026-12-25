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

int search(Node *r,int k){
    while(r && r->key!=k) r = k<r->key ? r->left : r->right;
    return r!=NULL;
}
int main(void){
    Node *root=NULL; int n,x;
    if(scanf("%d",&n)!=1) return 0;
    while(n-- > 0 && scanf("%d",&x)==1) root=insert(root,x);
    if(scanf("%d",&x)!=1) return 0;
    printf("Inorder: "); inorder(root);
    printf("\n%d %s\n",x,search(root,x)?"Found":"Not Found");
    return 0;
}
