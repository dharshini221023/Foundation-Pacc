#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    printf("NUMBBER\tSQUARE\tCUBE\n");
    for(int i=11;i<=a;i++){
        printf("%d\t%d\t%d\n",i,i*i,i*i*i);
    }
    return 0;
}