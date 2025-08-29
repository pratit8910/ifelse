#include<stdio.h>
int main()
{
int a,b;
printf("ENTER A:");
scanf("%d",&a);

printf("ENTER B:");
scanf("%d",&b);

if(a>b)
{
    printf("%d IS GREATER THAN %d",a,b);
}
else
    printf("%d  IS GREATER THAN %d",b,a);
}
