#include <stdio.h>
#include <string.h>
int main(void){
    char e[101], s[101]; int top=-1, ok=1;
    if(scanf("%100s",e)!=1) return 0;
    for(int i=0;e[i] && ok;i++){
        char c=e[i];
        if(c=='('||c=='['||c=='{') s[++top]=c;
        else if(c==')'||c==']'||c=='}'){
            char open = c==')'?'(':c==']'?'[':'{';
            if(top<0 || s[top--]!=open) ok=0;
        }
    }
    puts(ok && top<0 ? "Balanced" : "Not Balanced");
    return 0;
}
