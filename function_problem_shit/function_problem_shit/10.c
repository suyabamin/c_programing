#include<stdio.h>
int func(int a,int b)
{     
    int pow=1;
     int fact=1;
   for(int i=1;i<=b;i++){
    pow=pow*a;
   }
   printf("%d to the power %d is=%d",a,b,pow);
}
int main()
{   
    int a,b;
    printf("Enter the number=");
    scanf("%d",&a);
    printf("power=");
    scanf("%d",&b);

    func(a,b);
    return 0;
}