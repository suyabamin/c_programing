#include<stdio.h>
int func(int a,int b)
{
       a=a+b;
       b=a-b;
       a=a-b;
       //printf("%d %d",a,b);
       return;
}
int main()
{
    int a,b;
    printf("Enter the number 1=");
    scanf("%d",&a);
    printf("Enter the number 2=");
    scanf("%d",&b);

    func(a,b);
    printf("%d %d",a,b);

    return 0;
}
