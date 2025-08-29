#include<stdio.h>
int main()
{
    int m,c,p,a;
    printf("MATHS");
    scanf("%d",&m);


    printf("CHEMISTRY");
    scanf("%d",&c);

    printf("PHYSICS");
    scanf("%d",&p);

    a=(m+p+c)/3;
    printf("AVERAGE IS:%d\n",a);

    if(a>=70)
    {
        printf("GRADE: DISTINCTION");
    }
    else if(a>=60 && a<70)
    {
        printf("GRADE: FIRST");
    }
    else if(a>=50 && a<60)
    {
        printf("GRADE: SECOND");
    }
else
{
    printf("FAIL");
}

}
