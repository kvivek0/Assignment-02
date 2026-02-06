//2. Write a program to calculate circumference of a circle.


#include<stdio.h>
int main()
{
    float pi=3.14,c,r;
    printf("Enter radius of a circle:");
    scanf("%f",&r);
    c=2*pi*r;
    printf("Circumference of circle is %.2f",c);
    printf("\n");
    return 0;
};