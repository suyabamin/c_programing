#include<stdio.h>
int func(int *a,int *b)
{

       int temp;
       temp=*a;
       *a=*b;
       *b=temp;
        printf("Value in func:%d %d\n",*a,*b);
       return;
}
int main()
{
    int a,b;
    printf("Enter the number 1=");
    scanf("%d",&a);
    printf("Enter the number 2=");
    scanf("%d",&b);

    func(&a,&b);
    printf("Value in main:%d %d",a,b);

    return 0;
}

