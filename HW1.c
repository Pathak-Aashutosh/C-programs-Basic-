#include<stdio.h>
int main(){
    int age;
    printf("Enter your age:");
    scanf("%d", &age);
    if ( age>=18){
        printf("You are %d years old and eligible to vote", age);
    }else{
        printf("You are %d years old and ineligible to vote", age);
    }
    return 0;
} 