//5. Write a program to ask user about the cost price and 
//    selling price banana per dozen. Calculate the profit or 
//    loss earned upon selling 25 bananas.

#include<stdio.h>
int main()
{
    int cp,sp;
    float p;
    printf("Enter the cost and selling price of bannana:");
    scanf("%d %d",&cp,&sp);
    p=(sp-cp)/48;        // (1/12)*(25/100) solution for profit and loss
    if(p>0)
    printf("profit is %.2f percent",p);
    else 
    printf("loss is %.2f percent",p);
    printf("\n");
    return 0;
};