#include<stdio.h>
int main()
{
    int a,b,c;
    printf("ENTER A:");
    scanf("%d",&a);


    printf("ENTER B:");
    scanf("%d",&b);


    printf("ENTER C:");
    scanf("%d",&c);

    if(a>b && a>c)
    {
        printf("A IS LARGEST NUMBER\n");

         if (c>b)
        {
            printf("B IS SMALLEST");
        }

        if (c<b)
        {
            printf("C IS SMALLEST");
        }
    }


  else  if(b>a && b>c)
    {
        printf("B IS LARGEST NUMBER\n");
         if (c>a)
        {
            printf("A IS SMALLEST");
        }

        if (c<a)
        {
        printf("C IS SMALLEST");
        }
    }



   else if(c>b && c>a)
    {


        printf("C IS LARGEST NUMBER\n");

         if (a>b)
        {
            printf("B IS SMALLEST");
        }

        if (a<b)
        {
        printf("A IS SMALLEST");
        }
    }



}
