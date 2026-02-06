//8. Write a program to input three characters from the user and display characters with
//    their corresponding ASCIl codes.

#include<stdio.h>
int main()
{
    char x,y,z;
    printf("Enter all the three characters:");
    scanf("%c %c %c",&x,&y,&z);
    printf("ascci character of %c is %d, %c is %d and %c is %d",x,x,y,y,z,z);
    printf("\n");
    return 0;
};