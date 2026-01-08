//WAP to find if the triangle is equi, scal... or isosceles
#include<stdio.h>
int main(){
    int a, b, c;
    printf("Enter 3 sides of a triangle:");
    scanf("%d%d%d", &a, &b, &c);
    if( a==b && b==c){
        printf("The triangle is Equilateral");
    }else if(a==b || b==c || c==a){
        printf("The triangle is isosceles");
    }else{
        printf("The triangle is scalene");
    }
    return 0;
}