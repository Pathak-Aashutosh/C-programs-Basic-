//WAP to find out the smallest between given two intogers

#include <stdio.h>
int main(){
    int num1, num2;
    printf("Enter two numbers:");
    scanf("%d%d", &num1, &num2);
    if ( num1 > num2 ){
        printf("Num2 is the smallest i.e %d", num2);
    } else if( num2 > num1 )
    {
        printf("Num1 is the smallest i.e %d", num1);
    } else{
        printf("Both are equal");
    }
    return 0;
} 
