#include<stdio.h>
int main()
{
    int x=5;
    int y=10;
    int sum;
    int *p1,*p2;
    p1=&x;
    p2=&y;

    sum= *p1+*p2;
   printf("the value of sum=",sum);
    
    return 0;
}
