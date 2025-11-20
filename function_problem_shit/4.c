#include<stdio.h>
void func(int a)
{
    if(a>=0)
    printf("positive");
    else if(a==0)
    else
    printf("negative");
}
int main()
{   
    int a;
    printf("Enter the number=");
    scanf("%d",&a);
    func(a);
    return 0;
}