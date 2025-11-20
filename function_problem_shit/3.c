#include<stdio.h>
void func(int a)
{
    if(a%2==0)
    printf("even");
    else
    printf("odd");
}
int main()
{   
    int a;
    printf("Enter the number=");
    scanf("%d",&a);
    func(a);
    return 0;
}