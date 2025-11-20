#include<stdio.h>
int main()
{
    int a=10;
    int b=20,temp;
    int *poi1, *poi2;

    poi1=&a;
    poi2=&b;
     
     temp= *poi1;
     *poi1=*poi2;
     *poi2=temp;

     printf("a=%d",*poi1);
    printf("b=%d",*poi2);
    
    return 0;
}