#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    float x,y,k;
    printf("enter numbers ");
    scanf("%d %d %d",&a,&b,&c);

    k=b*b-(4*a*c);
    if(k<0)
    {
        printf("no real roots");
    }
    else if(k==0)
    {
        x=-b/(2*a);
        printf("one real roots %.f",x);
    }
    else
    {
        x=(-b- sqrt(k))/(2*a);
        y=(-b + sqrt(k))/(2*a);
        printf("two real roots %.f %.f",x,y);
    }
}
