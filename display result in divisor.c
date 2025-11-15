
#include<stdio.h>
int main()
{
    int x,y,z,sum,div;
    printf("enter three numbers ");
    scanf("%d %d %d",&x,&y,&z);
    sum=x+y+z;
    div=sum/3;
    if(div>=40)
    {
        printf("pass");
    }
    else
    {
        printf("fail");
    }
}
