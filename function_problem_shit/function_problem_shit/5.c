#include<stdio.h>
void func(int a,int b)
{
    if(a>b)
    printf("%d is greater than %d",a,b);
    else if(a==b)
     printf("%d is equal to %d",a,b);
    else
    printf("%d is  less than %d",a,b);
}
int main()
{   
    int a,b;
    printf("Enter the number1=");
    scanf("%d",&a);
     printf("Enter the number2=");
    scanf("%d",&b);
    func(a,b);
    return 0;
}