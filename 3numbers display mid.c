#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter three numbers ");
    scanf("%d %d %d",&a,&b,&c);
    if((a>b) && (a<c) || (a<b) && (a>c) )
    {
        printf("a is the mid");

    }
    else if((b>a) && (b<c) || (b<a) && (b>c))
    {
        printf("b is the mid");
    }
    else
    {
        printf("c is the mid ");
    }

}
