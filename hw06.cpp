//question 6
#include <stdio.h>

int main(){
    struct student{
        int num;
        int Ch;
        int Ma;
        int En;
        int sum;
    } stu[305];
    int n;int sorted[305];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        stu[i].num = sorted[i] = i;
        scanf("%d %d %d",&stu[i].Ch, &stu[i].Ma, &stu[i].En);
        stu[i].sum+=stu[i].Ch +stu[i].Ma +stu[i].En;
    }
    for(int j=0;j<n;j++){
        for(int i=0;i<n-j-1;i++){
            if(stu[sorted[i]].sum < stu[sorted[i+1]].sum){
                int temp = sorted[i];
                sorted[i] = sorted[i+1];
                sorted[i+1] = temp;
            }
            else if(stu[sorted[i]].sum == stu[sorted[i+1]].sum){
                if(stu[sorted[i]].Ch < stu[sorted[i+1]].Ch){
                    int temp = sorted[i];
                    sorted[i] = sorted[i+1];
                    sorted[i+1] = temp;
                }
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%d %d\n",sorted[i]+1,stu[sorted[i]].sum);
    }
    return 0;
}