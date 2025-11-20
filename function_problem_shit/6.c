#include<stdio.h>
int func(int a,int b,int c)
{
   int sum =(a+b+c);
   printf("Sum In Function:%d\n",sum);
   return sum;
}

int main()
{   
    int a,b,c;
    printf("Enter the number1=");
    scanf("%d",&a);
     printf("Enter the number2=");
    scanf("%d",&b);
    printf("Enter the number3=");
    scanf("%d",&c);
    int sum=func(a,b,c);
    printf("Sum In main:%d\n",sum);
    return 0;
}