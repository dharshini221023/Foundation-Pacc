#include<stdio.h>
int main(){
    int pin,userpin;
    pin=65; 
    printf("Guess the secret number:");
    scanf("%d",&userpin);
    if(userpin==pin){
        printf("You Win!");
    }else if(userpin<65){
        printf("Too Low!");
    }else{
        printf("Too High!");
    }
    return 0;
}