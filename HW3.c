//
#include<stdio.h>

 int main(){
    int num;
    printf("Enter your number:");
    scanf("%d", &num);
    if ( num < 0){
        printf("The number %d is a negative integer", num);
    } else if ( num > 0){
        printf("Your number %d is a positive integer", num);
    } else{
        printf("Your number is zero");
    }
    return 0;
 }  



