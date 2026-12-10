//question 7
#include <stdio.h>
#include <string.h>

void move(int* x, int* y,char direct[],int n){
    for(int i=0;i<n;i++){
        switch(direct[i]){
            case 'U':(*y)++;break;
            case 'D':(*y)--;break;
            case 'L':(*x)--;break;
            case 'R':(*x)++;break;
        }
    }
}
int main(){
    int x=0,y=0;
    char direct[20005];
    scanf("%s",direct);
    int n = strlen(direct);
    move(&x, &y, direct, n);
    if(x==0 && y==0)
        printf("true\n");
    else
        printf("false\n");
    return 0;
}