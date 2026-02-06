//4. Write a program to calculate volume of a cuboid.
#include<stdio.h>
int main()
{
    int l,b,h,v;
    printf("Enter length,breadth and height:");
    scanf("%d %d %d",&l,&b,&h);
    v=l*b*h;
    printf("volume of cuboid is %d",v);
    printf("\n");
    return 0;
};