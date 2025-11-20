#include<stdio.h>
fun(int *x,int *y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
return;
}

int main()
{
    int a=10;
    int b=20;
    
    
    fun(&a,&b);

    printf("a=%d\n",a);
    printf("b=%d\n",b);
    return 0;
}