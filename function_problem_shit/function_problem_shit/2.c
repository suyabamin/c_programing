#include<stdio.h>
void func(char a)
{
    printf("Value received from main:%c",a);
}
int main()
{
 char a ;
 printf("Enter the value =");
 scanf("%c",&a);
 func(a);

return 0;
}