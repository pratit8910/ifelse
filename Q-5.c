#include<stdio.h>
int main()
{
float n,g,d;
printf("ENTER GROSS SALES:");
scanf("%f",&g);

if(g>20000)
{
    d=0.15;
    printf("DISCOUNT IS:%f\n",d);
}
else if(g>10000 && g<20000)
{
    d=0.1*g;
    printf("DISCOUNT IS:%f\n",d);
}
n=g-d;
printf("NET SALES:%f",n);
}
