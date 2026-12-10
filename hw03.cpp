//question 3
#include <stdio.h>

int main(){
    int n,sum=0;
    scanf("%d",&n);
    int num[n+5];
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
    }
    for(int i=0;i<n;i++){
        sum+=num[i];
        printf("%d",sum);
        if(i<n-1)   printf(" ");
    }
    putchar('\n');
    return 0;
}