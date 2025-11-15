#include<stdio.h>
int main()
{
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    if(n>=80)
    {
        printf("A+");
    }
    else if (n>=70)
    {
        printf("A");
    }
     else if (n>=60)
    {
        printf("A-");
    }
     else if (n>=50)
    {
        printf("B");
    }
     else if (n>=40)
    {
        printf("C");
    }
     else if (n>=33)
    {
        printf("D");
    }
     else
    {
        printf("fail");
    }
    }
