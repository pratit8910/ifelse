#include<stdio.h>
int main()

{
   float n,g,a,d;
   printf("ENTER GROSS SALARY:");
   scanf("%f",&g);

   if(g>10000 && g>0)
   {
       d=0.03*g;
       a=0.1*g;
       printf("DEDUCTION IS:%f\n",d);
       printf("ALLOWANCES IS:%f\n",a);
   }
   else if(g>5000 && g<10000)
   {
       d=0.02*g;
       a=0.07*g;
         printf("DEDUCTION IS:%f\n",d);
         printf("ALLOWANCES IS:%f\n",a);
   }

   n=g+a-d;
   printf("NET SALARY:%f",n);












}
