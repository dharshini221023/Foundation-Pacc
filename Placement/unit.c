#include<stdio.h>
int main(){
    int unit;
    float bill;
    scanf("%d",&unit);
    if(unit>=300){
        bill=unit*30;
    }else{
        bill=unit*40;
    }
    printf("%.2f",bill);
    return 0;
}