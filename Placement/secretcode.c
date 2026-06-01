#include<stdio.h>
int main(){
    int pin,userpin;
    pin=1234; 
    scanf("%d",&userpin);
    if(userpin==pin){
        printf("correct pin");
    }else{
        printf("incorrect pin");
    }
    return 0;
}