#include <stdio.h>
#define N 5
int q[N], front=0, count=0;
int main(void){
    int ch,x;
    /* 1 x = enqueue x, 2 = dequeue, 3 = display, 0 = exit */
    while(scanf("%d",&ch)==1 && ch){
        if(ch==1){
            if(scanf("%d",&x)!=1) break;
            if(count==N) puts("Queue Overflow");
            else { q[(front+count)%N]=x; count++; }
        } else if(ch==2){
            if(!count) puts("Queue Underflow");
            else { printf("Deleted %d\n",q[front]); front=(front+1)%N; count--; }
        } else if(ch==3){
            if(!count) puts("Queue Empty");
            else { for(int i=0;i<count;i++) printf("%d ",q[(front+i)%N]); printf("\n"); }
        }
    }
    return 0;
}
