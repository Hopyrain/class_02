//question 4
#include <stdio.h>

int main(){
    int score[5];
    int min = 11,max = -1;
    double sum=0.0;
    for(int i=0;i<5;i++){
        scanf("%d",&score[i]);
        sum+=score[i];
        if(score[i] < min) min = score[i];
        if(score[i] > max) max = score[i];
    }
    double ave=(sum-(min+max))/3.0;
    printf("%.2f\n",ave);
    return 0;
}