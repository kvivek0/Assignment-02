//3. Write a program to calculate simple interest.
 
#include<stdio.h>
int main()
{
    int p,t;
    float SI,r;
    printf("Enter Principal amount,Time taken and Rate of interest:");
    scanf("%d %d %f",&p,&t,&r);
    SI=(p*r*t)/100;
    printf("Simple interest is %.2f",SI);
    printf("\n");
    return 0;
};