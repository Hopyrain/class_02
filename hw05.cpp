//question 5
#include <stdio.h>

int main(){
    int num[1005];
    int count=0;
    do{
        scanf("%d",&num[count]);
        count++;
    }while(num[count-1] != 0);
    for(int i=count-2;i>=0;i--){
        printf("%d",num[i]);
        if(i>0) printf(" ");
    }
    putchar('\n');
    return 0;
}